# BDN9

The BDN9 is a 3x3 macropad from Keebio. The Keebio Jawn is a pretty aluminum case for the BDN9.

The BDN9 is available in two versions: the BDN9 rev4 and the BDN9 LM (**L**ow profile, **M**X spacing). Both versions share the same layout and firmware. They also share several hardware features, including hot-swappable switches, north-facing RGB, and two underglow LEDs. The main differences are switch compatibility and rotary encoder support:

- The BDN9 rev4 supports standard MX-style switches and up to three rotary encoders in the top row.
- The BDN9 LM supports low-profile Kailh Choc V1 and V2 switches but does not support rotary encoders.

Layers allow a single key to perform different functions depending on the active layer. For example, you could map frequently used IDE shortcuts like Debug Step Over, Debug Step Out, Run, Terminate, and so on to keys on your BDN9. You could configure separate layers for Visual Studio and Eclipse. Then instead of having to remember that Debug Step Over is F10 in Visual Studio and F6 in Eclipse, you can simply press the same key (the bottom-left key, for example) on the appropriate layer.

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

## Flashing the Firmware

To flash the firmware onto your BDN9:

```bash
qmk flash -kb keebio/bdn9/rev4 -km fansforflorida
```
