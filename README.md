# Vendor tree - General Mobile GM 21 Plus (G510)

Generated with LineageOS `extract-utils` from the stock GM21 Plus Android 12 firmware
(SP1A.210812.016, 2023-12-05), using the `proprietary-files.txt` in
`device/general/g510`.

- 1194 files, ~331 MiB
- `proprietary/system/...` - libraries and configs from the system partition
- `proprietary/vendor/...` - HALs, libraries, firmware, etc. from the vendor partition
- `g510-vendor.mk` - PRODUCT_COPY_FILES / packages consumed by `device.mk`
- `Android.bp` - generated Soong `cc_prebuilt_library_shared` and other modules
- `BoardConfigVendor.mk` - generated board include

## Regenerate

```bash
cd device/general/g510
PYTHONPATH=<lineage>/tools/extract-utils python3 extract-files.py /path/to/system_dump
```

## Known gaps

Eight camera/RIL libraries had corrupt ext4 inode sizes in the ROM dump and are commented out
in the device tree's `proprietary-files.txt`. Extract them from a rooted device to restore
full camera/RIL functionality.

Static REA evidence for key binaries is in `evidence/`.
