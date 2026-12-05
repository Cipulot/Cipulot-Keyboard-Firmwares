# Glare 60 MX

![Glare 60 MX PCBs](https://i.imgur.com/68f6Q4J.jpeg)

60% MX keyboard designed by Glare. Both indicator LEDs follow the host Caps Lock state. LED 0 lights red and LED 1 lights green when Caps Lock is on. Both turn off when Caps Lock is off.

* Keyboard Maintainer: [cipulot](https://github.com/cipulot)
* Hardware Supported: Glare 60 MX WK, WKL, HHKB and hotswap WK PCBs
* Hardware Availability: [GeonWorks](https://geon.works)

Make example for this keyboard (after setting up your build environment):

    make cipulot/mx_glare60_basic/mx_wk:default
    make cipulot/mx_glare60_basic/hs_mx_wk:default
    make cipulot/mx_glare60_basic/mx_wkl:default
    make cipulot/mx_glare60_basic/mx_hhkb:default

Use the `via` keymap on any variant for standard VIA remapping across eight layers. For example, run `qmk compile -kb cipulot/mx_glare60_basic/mx_wk -km via`. Both Caps Lock indicators keep their fixed behavior.

Flashing example for this keyboard:

    make cipulot/mx_glare60_basic/mx_wk:default:flash
    make cipulot/mx_glare60_basic/hs_mx_wk:default:flash
    make cipulot/mx_glare60_basic/mx_wkl:default:flash
    make cipulot/mx_glare60_basic/mx_hhkb:default:flash

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in 3 ways:

* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is configured.
* **Physical reset button**: Long press the reset button soldered on the PCB.
* **Bootmagic reset**: Hold down the top left key and plug in the controller.
