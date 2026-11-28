# Stock kernel reconstruction - what REA can and cannot recover

## Recovered from the shipped firmware (Evidence in `evidence/`)

| Artifact | Recovery method | Status |
|---|---|---|
| Complete kernel config (4611 options) | REA `inspect-kernel-build-config` on the IKCFG inside `boot_a-kernel.Image`; config marker at file offset 16696480 | exact, SHA-256 `ea2d1c3197a7ab7d1209ae5955dfabd077d8df55d2d4516ab675e909d3531b50` |
| Kernel banner / version | REA | exact, `Linux version 4.19.191 ... #1 SMP PREEMPT Tue Dec 5 16:47:17 CST 2023` |
| 11 vendor modules + vermagic | REA `inspect-kernel-module` | exact, `4.19.191 SMP preempt mod_unload modversions aarch64`, original `__versions` CRCs |
| DTB and DTBO | extracted from boot.img/dtbo.img, converted to DTS | exact |
| Symbol table (67,243 symbols with virtual addresses) | rooted device `/proc/kallsyms` (kptr_restrict cleared) | exact |
| Boot image header, ramdisk, partition layout | extracted from stock ROM | exact |

`kallsyms.txt` in `evidence/` is the real symbol-address map of the running stock kernel.

## What REA cannot do in this environment

REA 6.9.0 `doctor` reports **no decompiler engine** (no Ghidra, IDA, Hopper or Kuna). The available
providers are artifact-graph and built-in static inspectors only. `inspect-firmware-regions` also
requires a caller-supplied Binwalk on Linux.

Even with a decompiler installed, a 27,516,928-byte optimized, stripped arm64 kernel cannot be
turned back into compilable C source. That is an information-theoretic limit: optimization, inlining,
and stripped debug data destroy the source structure. REA can decompile individual functions; it
cannot reconstruct a buildable kernel tree from the binary.

## Boot test matrix (performed on the device)

| Kernel | Toolchain | Header | Result |
|---|---|---|---|
| Stock `Image.gz` (untouched) | original | original stock image | boots |
| Stock `Image.gz` | original | rebuilt with our first packer | black screen |
| Stock `Image.gz` | original | rebuilt using stock header template | **boots** (50 s) |
| Compiled from ALPS 4.19.191 generic source, stock IKCFG | exact Clang 11 / r383902 | stock header template | black screen |
| Same, generic `k65v1_64_bsp_defconfig` | exact Clang 11 / r383902 | stock header template | black screen |
| Compiled kernel padded to stock gzip size | same | stock header template | black screen |

Conclusion: packing was fixed (stock header template), but the public ALPS generic source lacks
OEM-specific drivers that this device needs to boot. The 19-option config diff includes
`MTK_TIMER_TIMESYNC`, `MTK_ARCHCOUNTER_TIMESYNC`, `FT9362_FINGERPRINT_TEE`, the four GM21 LCM panels
and four camera sensors - none exist in any public source found. Byte-for-byte stock kernel remains
the only working kernel binary.

## Practical outcome

- `prebuilt/Image` / `Image.gz` in this repository are the working kernel, extracted from the phone.
- The build environment (exact Clang 11 toolchain, exact IKCFG, DTS, symbols, REA Evidence) is included
  so that when the OEM GPL source for `S.G510.231205.A` appears, the reconstruction can be completed.
- Writing new OEM driver source from disassembly is a multi-month decompilation project; REA can
  support it function by function, but cannot produce a buildable tree from the binary alone.
