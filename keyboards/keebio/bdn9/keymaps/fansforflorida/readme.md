# BDN9

The BDN9 is a 3x3 macropad from Keebio. The Keebio Jawn is a pretty aluminum case for the BDN9.

Layers allow a single key to perform different functions depending on the active layer. For example, you could map frequently used IDE shortcuts like Debug Step Over, Debug Step Out, Run, Terminate, and so on to keys on your BDN9. You could configure separate layers for Visual Studio and Eclipse. Then instead of having to remember that Debug Step Over is F10 in Visual Studio and F6 in Eclipse, you can simply press the same key (the bottom-left key, for example) on the appropriate layer.

## PCB Revisions

This keymap supports the BDN9 Rev3, BDN9 Rev4, and BDN9 LM. The BDN9 Rev4 and BDN9 LM (**L**ow profile, **M**X spacing) share the same layout and firmware. The main hardware differences are switch compatibility and rotary encoder support.

| Feature              | Rev3               | Rev4               | LM (Rev4)          |
| -------------------- | ------------------ | ------------------ | ------------------ |
| Microcontroller      | STM32G431          | STM32L443          | STM32L443          |
| Hot swap             | Yes                | Yes                | Yes                |
| Per-key lighting     | RGB                | RGB                | RGB                |
| LED direction        | South-facing       | North-facing       | North-facing       |
| Underglow            | Yes (two RGB LEDs) | Yes (two RGB LEDs) | Yes (two RGB LEDs) |
| Rotary encoders      | Up to three        | Up to three        | No                 |
| Switch compatibility | MX                 | MX                 | Kailh Choc V1 & V2 |
| Firmware             | QMK/VIA            | QMK/VIA            | QMK/VIA            |

## RGB Matrix Lighting

I customized the firmware to light each layer a different color to indicate the active layer. This keymap demonstrates how to implement per-layer RGB in QMK.

The rotary encoder serves two purposes:

- **Turn** to adjust RGB brightness
- **Tap** to switch layers

Each layer is assigned a unique color for easy identification:

- Layer 0: Blue
- Layer 1: Green
- Layer 2: Cyan
- Layer 3: Red
- Layer 4: Purple
- Layer 5: Yellow

Each layer's color is defined as an HSV value in the `layer_hsv[]` array in `keymap.c`, indexed by layer number. The brightness (V) is overridden with the current RGB matrix brightness so it stays consistent when switching layers.

## Building the Firmware

If you have not already done so, set up QMK external userspace like this:

```bash
cd $HOME
qmk config user.overlay_dir="$(realpath qmk_userspace)"
```

Then compile the firmware:

```bash
qmk compile -kb keebio/bdn9/rev4 -km fansforflorida
```

Replace `rev4` with `rev3` for Rev3 boards. BDN9 LM uses `rev4`.

## Flashing the Firmware

To flash the firmware onto your BDN9:

```bash
qmk flash -kb keebio/bdn9/rev4 -km fansforflorida
```

Replace `rev4` with `rev3` for Rev3 boards. BDN9 LM uses `rev4`.
