# lumix-lx10-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix LX10** (`LX10_V12.bin`, v1.20 (0x0120)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **LX10** ("DC9602" (rev 0x0120)) |
| **Firmware File** | `LX10_V12.bin` (72.91 MB, v1.20 (0x0120)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 22 (4 plain/sparse [flg=2], 18 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/en/dsc/lx10_lx15/LX10_V12.zip |

## Usage

```bash
node open-camera-firmware.mjs info LX10_V12.bin
node open-camera-firmware.mjs unpack LX10_V12.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
