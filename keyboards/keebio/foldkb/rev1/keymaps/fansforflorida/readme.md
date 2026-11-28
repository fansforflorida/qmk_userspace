<!-- markdownlint-disable-file MD033 -->

# FoldKB

The Keebio FoldKB is a split ortholinear keyboard that is compatible with a standard keycap set.

![Keebio FoldKB Rev1](images/foldkb.webp)

## Table of Contents

- [Keymap Overview](#keymap-overview)
- [Layers](#layers)
- [Features](#features)
  - [Caps Word](#caps-word)
  - [Combos](#combos)
  - [Encoder](#encoder)
  - [Macros](#macros)
  - [Mouse Keys](#mouse-keys)
  - [OS Detection](#os-detection)
- [Building Instructions](#building-instructions)
- [Flashing Instructions](#flashing-instructions)

## Keymap Overview

My FoldKB layout is inspired by the [Datadesk SmartBoard UPC5000](https://www.reddit.com/r/MechanicalKeyboards/comments/cn4gc8/i_have_been_using_this_datadesk_smartboard/) and retains familiar key positions:

- The <kbd>=</kbd> key is at top left next to the <kbd>1</kbd> key.
- The <kbd>Ctrl</kbd>, <kbd>Fn</kbd>, <kbd>Windows</kbd>, and <kbd>Alt</kbd> keys on the left are in the same positions as the Datadesk SmartBoard.
- The modifier key below L is the Windows key. I use this for <kbd>Windows</kbd>+<kbd>L</kbd> on Windows.

I never use Caps Lock, so I remapped the <kbd>Caps Lock</kbd> key to <kbd>⌘</kbd> on macOS or <kbd>Ctrl</kbd> on Windows/Linux. (If I really need Caps Lock, I can access it on layer 2.) This is very comfortable; instead of reaching way down to the corner of the keyboard for <kbd>Ctrl</kbd>, just move your pinky over one column from A to <kbd>Caps Lock</kbd>. It also maintains muscle memory for physical key combinations; for example, "copy" is always <kbd>Caps Lock</kbd>+<kbd>C</kbd>, regardless of the host operating system.

I initially configured the bottom right keys with Mod-Tap (for example, hold the right <kbd>Shift</kbd> key for <kbd>Shift</kbd> but tap it for <kbd>↑</kbd>) but found I never used them as modifiers, so I made them dedicated arrow keys instead. I also split the right <kbd>Shift</kbd> key into an <kbd>↑</kbd> key and a <kbd>Fn</kbd> key. This gives me a 1u <kbd>Fn</kbd> key on the right half and a 1.25u <kbd>Fn</kbd> key on the left half.

The 2u <kbd>Backspace</kbd> key is split into <kbd>\\|</kbd> and <kbd>Del</kbd>. <kbd>Backspace</kbd> moves to the position normally occupied by <kbd>\\|</kbd>.

See [my review of the FoldKB on YouTube](https://youtu.be/TcaBeJCXwDg) for more details.

## Layers

Here is a brief summary of my layers:

| Layer | Purpose                                                | Activation                                                                      |
| ----- | ------------------------------------------------------ | ------------------------------------------------------------------------------- |
| 0     | macOS (<kbd>Caps Lock</kbd> = <kbd>⌘</kbd>)            | Base layer                                                                      |
| 1     | Windows/Linux (<kbd>Caps Lock</kbd> = <kbd>Ctrl</kbd>) | Automatic via OS detection, or press <kbd>Fn</kbd>+<kbd>Windows</kbd> to toggle |
| 2     | Function/Numpad                                        | Hold <kbd>Fn</kbd>                                                              |
| 3     | Navigation                                             | Hold left spacebar                                                              |

I almost always use my right thumb for spacebar, so the left spacebar is SpaceFN to layer 3. Tap it for space, but hold it to access layer 3 with arrows on IJKL, <kbd>PgUp</kbd> and <kbd>PgDn</kbd> on H and N, and <kbd>Home</kbd> and <kbd>End</kbd> on U and O.

I like mnemonics, so I mapped several keys to make them easy to remember:

- On layer 2:
  - The function keys are on the number row: <kbd>F1</kbd> is on the <kbd>1</kbd> key, <kbd>F2</kbd> is on the <kbd>2</kbd> key, and so on through <kbd>F12</kbd>.
  - Log Out (<kbd>Shift</kbd>+<kbd>⌘</kbd>+<kbd>Q</kbd>) is on the <kbd>Q</kbd> key.
  - Redo (<kbd>Shift</kbd>+<kbd>⌘</kbd>+<kbd>Z</kbd>) is on the <kbd>Z</kbd> key.
- On layer 3:
  - `\` is on the <kbd>/</kbd> key.
  - `` ` `` is on the <kbd>'</kbd> key.
  - `[` and `]` are on the <kbd>\<</kbd> and <kbd>></kbd> keys.

![keymap-drawer diagram showing all layers](images/my_keymap.png)

## Features

This layout is compatible with VIA, allowing real-time keymap changes without reflashing. However, features like combos, Caps Word, and OS detection must be configured in the QMK source code.

### Caps Word

I enabled [Caps Word](https://docs.qmk.fm/features/caps_word). Press <kbd>F</kbd>+<kbd>J</kbd> together to toggle it. While active, letters are capitalized and `-` becomes `_`. This makes it easier to type `PROGRAM_CONSTANTS`. I enabled `CAPS_WORD_INVERT_ON_SHIFT`, so holding <kbd>Shift</kbd> while Caps Word is active temporarily inverts the behavior, outputting lowercase letters.

The idea to use <kbd>F</kbd>+<kbd>J</kbd> to toggle Caps Word came from u/TheGoatzart, who uses home-row mods with Shift on F and J. Pressing both "Shifts" together to start Caps Word mirrors QMK's `BOTH_SHIFTS_TURNS_ON_CAPS_WORD` activation.

### Combos

I have defined the following [combos](https://docs.qmk.fm/features/combo):

| Keys                      | Output           |
| ------------------------- | ---------------- |
| <kbd>J</kbd>+<kbd>K</kbd> | Backspace        |
| <kbd>D</kbd>+<kbd>F</kbd> | Del              |
| <kbd>K</kbd>+<kbd>L</kbd> | Enter            |
| <kbd>F</kbd>+<kbd>J</kbd> | Toggle Caps Word |

My choice of combos evolved from my keyboard journey.

The X-Bows keyboard had an extra Backspace key in the middle of the keyboard between G and H. That was about the only thing I liked about that keyboard. Instead of having to reach way up to the corner to hit <kbd>Backspace</kbd>, I could hit it with my right index finger.

When I used a Lily58, I put <kbd>Backspace</kbd> on the extra key next to H and N. That way, I could still hit <kbd>Backspace</kbd> with my right index finger. I put <kbd>Del</kbd> on the extra key next to G and B, since it seemed symmetrical.

The combos <kbd>J</kbd>+<kbd>K</kbd> and <kbd>D</kbd>+<kbd>F</kbd> are the same idea. I can still hit <kbd>Backspace</kbd> with my right index finger.

These keys are on the home row, so I do not need to move my hand to reach them. They are also not [common bigrams](https://blogs.sas.com/content/iml/2014/09/26/bigrams.html), which reduces misfires. The only exception is the LK bigram (as in "walk" or "milk"). However, both keys must be pressed within 50ms of each other, so in practice typing those words does not accidentally send <kbd>Enter</kbd>.

### Encoder

I configured the rotary encoder using an [encoder map](https://docs.qmk.fm/features/encoders#encoder-map). The encoder controls volume on the macOS and Windows/Linux layers, and pressing the encoder button mutes audio. It adjusts RGB brightness on the Function and Navigation layers, and pressing the encoder button toggles the RGB underglow.

### Macros

I added a [macro](https://docs.qmk.fm/feature_macros) on <kbd>Fn</kbd>+<kbd>Home</kbd> that types `cd ~` and presses <kbd>Enter</kbd> to change to the home directory in a terminal or PowerShell.

### Mouse Keys

I enabled [mouse keys](https://docs.qmk.fm/features/mouse_keys) and made the ESDF keys on layer 3 navigation keys. E and D are mouse wheel up and down, and S and F are the <kbd>Home</kbd> and <kbd>End</kbd> keys. This way, I can hold the left spacebar with my thumb and use E and D to scroll through a document, or S and F to jump to the beginning or end.

### OS Detection

I enabled [OS detection](https://docs.qmk.fm/features/os_detection) to automatically switch to the appropriate layer. During USB setup, the keyboard makes a best guess at the host OS based on OS-specific behavior. If the OS is neither macOS nor iOS, the keyboard automatically activates the Windows/Linux layer (layer 1); otherwise, it uses the macOS layer (layer 0).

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
