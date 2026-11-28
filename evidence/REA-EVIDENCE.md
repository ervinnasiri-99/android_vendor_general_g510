# REA evidence

Static analysis of shipped artifacts with REA 6.9.0 (`rea-agents` CLI). No target code was executed.

## Stock Android kernel (`boot_a-kernel.Image`, SHA-256 1092d01e...)

REA `inspect-kernel-build-config` parsed the embedded IKCFG (SIG IKCFG_ST at file offset 16696480, 4611 options):

- banner: `Linux version 4.19.191 (nobody@android-build) ... #1 SMP PREEMPT Tue Dec 5 16:47:17 CST 2023`
- `CONFIG_PSTORE=y`, `CONFIG_PSTORE_RAM=y`, `CONFIG_PSTORE_CONSOLE=y`
- `CONFIG_PSTORE_PMSG` is **not set**
- `CONFIG_MTK_EMMC_SUPPORT=y`

## Vendor binaries (REA `inspect-binary-hardening`, raw JSON in `rea-vendor-report.jsonl`)

| Artifact | Architecture | NX | RELRO | Stack protector | Fortify | BTI/PAC | Stripped |
|---|---|---|---|---|---|---|---|
| audio.primary.mt6765.so | arm64 | enabled | enabled | enabled | enabled | disabled | enabled |
| fingerprint.default.so | arm64 | enabled | enabled | enabled | enabled | enabled (0x3) | no |
| libbt-vendor.so | arm64 | enabled | enabled | unknown | unknown | disabled | enabled |
| nvram_daemon | arm64 PIE | enabled | enabled | enabled | enabled | disabled | enabled |

Full Evidence records (with `evidence_id`, byte offsets and limitations) are in `rea-vendor-report.jsonl`.

These are observations about the shipped bytes; they do not prove runtime behavior or exploitability.
