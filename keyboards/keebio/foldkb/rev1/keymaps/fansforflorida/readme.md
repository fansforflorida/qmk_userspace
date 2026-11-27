<!-- markdownlint-disable-file MD033 -->

# FoldKB

The Keebio FoldKB is a split ortholinear keyboard that is compatible with a standard keycap set.

## Table of Contents

- [Keymap Overview](#keymap-overview)
- [Layers](#layers)
- [Features](#features)
  - [Caps Word](#caps-word)
  - [Combos](#combos)
  - [Macros](#macros)
  - [Mouse Keys](#mouse-keys)
  - [OS Detection](#os-detection)
- [Building Instructions](#building-instructions)
- [Flashing Instructions](#flashing-instructions)

![Keebio FoldKB](images/foldkb.webp)

## Keymap Overview

My FoldKB layout is inspired by the [Datadesk SmartBoard UPC5000](https://www.reddit.com/r/MechanicalKeyboards/comments/cn4gc8/i_have_been_using_this_datadesk_smartboard/) and retains familiar key positions:

- The `=` key is at top left next to 1.
- The Control, Fn, Windows, and Alt keys on the left are in the same positions as the Datadesk SmartBoard.
- The modifier key in the L column is the Windows key; I use this for <kbd>Windows</kbd>+<kbd>L</kbd> on Windows.

The Caps Lock key is Command for macOS or Ctrl for Windows/Linux. This is very comfortable; instead of reaching way down to the corner of the keyboard for Ctrl, just move your pinky over one column from A to Caps Lock. It also maintains muscle memory for physical key combinations; for example, "copy" is always <kbd>Caps Lock</kbd>+<kbd>C</kbd>, regardless of the host operating system.

I initially configured the bottom right keys with Mod-Tap (for example, hold right Shift for Shift but tap it for up arrow) but found I never used them as modifiers. I made them dedicated arrow keys instead.

The Backspace key is split into backslash/pipe and Del, and Backspace moves down one row to where backslash/pipe normally sits.

I split the right Shift key, so I have a 1u Fn key on the right half and a 1.25u Fn key on the left half.

I almost always use my right thumb for spacebar, so the left spacebar is SpaceFN to layer 3.

The rotary encoder in the top-left corner controls volume: turn it to raise or lower the volume, and press it to mute. While holding Fn or the left spacebar (layers 2 and 3), turning the encoder adjusts the RGB underglow brightness and pressing it toggles the underglow on and off.

## Layers

Here is a brief summary of my layers:

| Layer | Purpose                          | Activation                                                                |
| ----- | -------------------------------- | ------------------------------------------------------------------------- |
| 0     | macOS (Caps Lock = Command)      | Base layer                                                                |
| 1     | Windows/Linux (Caps Lock = Ctrl) | Automatic via OS detection, or <kbd>Fn</kbd>+<kbd>Windows</kbd> to toggle |
| 2     | Function/Numpad                  | Hold either Fn key                                                        |
| 3     | Navigation                       | Hold left spacebar                                                        |

![keymap](images/my_keymap.png)

## Features

This layout is compatible with VIA, allowing real-time keymap changes without reflashing. However, features like combos, Caps Word, and OS detection must be configured in the QMK source code.

### Caps Word

I enabled [Caps Word](https://docs.qmk.fm/features/caps_word). Press <kbd>F</kbd>+<kbd>J</kbd> together to toggle it. While active, letters are capitalized and `-` becomes `_`. This makes it easier to type `PROGRAM_CONSTANTS`. I never use Caps Lock, but if I really need Caps Lock, I can access it on layer 2.

### Combos

I have defined the following [combos](https://docs.qmk.fm/features/combo):

| Keys                      | Output           |
| ------------------------- | ---------------- |
| <kbd>J</kbd>+<kbd>K</kbd> | Backspace        |
| <kbd>D</kbd>+<kbd>F</kbd> | Delete           |
| <kbd>K</kbd>+<kbd>L</kbd> | Enter            |
| <kbd>F</kbd>+<kbd>J</kbd> | Toggle Caps Word |

Notice that these keys are on the home row, so I do not need to move my hand to reach them. They are also not [common bigrams](https://blogs.sas.com/content/iml/2014/09/26/bigrams.html), which reduces misfires. <kbd>L</kbd>+<kbd>K</kbd> is the only exception. However, I would have to press them within 50ms of each other, so in practice typing words like "walk" or "milk" does not accidentally send Enter.

The idea to use <kbd>F</kbd>+<kbd>J</kbd> to toggle Caps Word came from u/TheGoatzart, who uses home-row mods with Shift on F and J. Pressing both "Shifts" together to start Caps Word mirrors QMK's `BOTH_SHIFTS_TURNS_ON_CAPS_WORD` activation.

### Macros

I added a [macro](https://docs.qmk.fm/feature_macros) on <kbd>Fn</kbd>+<kbd>Home</kbd> that types `cd ~` and presses Enter to change to the home directory in terminal/PowerShell.

### Mouse Keys

I enabled [mouse keys](https://docs.qmk.fm/features/mouse_keys) and made the ESDF keys on layer 3 navigation keys. E and D are mouse wheel up and down, and S and F are Home and End. This way, I can hold the left spacebar with my thumb and use E and D to scroll through a document.

### OS Detection

I enabled [OS detection](https://docs.qmk.fm/features/os_detection) to automatically switch to the appropriate layer. During USB setup, the keyboard makes a best guess at the host OS based on OS-specific behavior. If the OS is neither macOS nor iOS, the keyboard activates my Windows/Linux layer.

## Building Instructions

If you have not already done so, set up a QMK external userspace like this:

```bash
cd $HOME
qmk config user.overlay_dir="$(realpath qmk_userspace)"
```

Compile the firmware like this:

```bash
qmk compile -kb keebio/foldkb/rev1 -km fansforflorida
```

## Flashing Instructions

Flash the firmware like this:

```bash
qmk flash -kb keebio/foldkb/rev1 -km fansforflorida
```

You will need to flash both sides separately.
