# REA + Ghidra decompiled functions from the stock GM21 kernel

Source: `boot_a-kernel.Image` (SHA-256 1092d01e...), imported as arm64 ELF at 0xffffffc000080000.
Ghidra 12.2, REA 6.9.0. Runtime kallsyms addresses mapped with KASLR delta -0x269e3ff800.

| Function | Evidence ID |
|---|---|
| cw2015_probe | `ev_b54db27aeca902c8bd8b9d67bb820aa5f9a01ecdcb0f5bf80e0aaf8bef18cff1` |
| imgsensor_sensor_open | `ev_a476d8dd00cfebef34416268d66e744060f808f23d82d597af926e92c0f137e9` |
| lcm_get_params | `ev_0edee737ed9d5ceb1cf57e3fc8b70beda4abfd1903b290cd144f352f22f2a733` |
| lcm_init | `ev_2218dd9c7cbfae483ef1eb1921c6b3dda9466bc59ea1aba983cc924ce14e2828` |
| mtk_wdt_probe | `ev_4356636bba123356038c34d4924e54c9fd0b3bb9cbea547d2b23078539af89d6` |
| mtk_wdt_restart | `ev_0b915a2702cf3402e9f4864c40a2291313337dea83177bc4acd50b101cfc5e23` |
| mtkfb_set_backlight_level | `ev_a9b576ff47c35cfa867f9a70a39bcbfa1634bc5a6ddb77a2a8128bce5c1ccb5a` |
| sensorHub_get_hardware_info | `ev_6611bc025482bdec18d9a9995295c749927810efc6882fa610e824490eeb08dc` |
| sspm_timesync_suspend | `ev_2f636c5f5d9a9cebee2222ea86d961f632c123f8e8c78c17e83bb945179fcd87` |
| timesync_refresh | `ev_87d98670858055d026c1fbc910d333ddfffca9e5e34ee6ded327567ed207b449` |
| timesync_sync_base | `ev_403bb012f4cd8e92b72ca29a34921996e518a1348b24a0d3e53b2528433b4353` |
| timesync_ws | `ev_66f8b60f24b3c51b57d6241d6395c0b494ff32b6275910de770fb07d6a89c21e` |
