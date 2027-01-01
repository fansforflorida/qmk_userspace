<!-- markdownlint-disable-file MD033 -->

# Nyquist

![Keebio Nyquist](images/nyquist.webp)

## Keymap Overview

My Nyquist keymap is based on my FoldKB keymap:

- The <kbd>=</kbd> key is at the top left next to the <kbd>1</kbd> key.
- The <kbd>-</kbd> key is at the top right next to the <kbd>0</kbd> key.
- <kbd>Backspace</kbd> is next to the <kbd>P</kbd> key.
- The key next to the <kbd>A</kbd> key is <kbd>⌘</kbd> for macOS and <kbd>Ctrl</kbd> for Windows/Linux.
- The <kbd>Ctrl</kbd>, <kbd>Fn</kbd>, <kbd>Windows</kbd>, and <kbd>Alt</kbd> keys are in the lower left in the same order and position as my FoldKB.

I use my left hand for modifiers, so I put those keys on the left half.

Dedicated arrow keys are at the bottom right of the keyboard. Instead of the typical vim arrangement of left, down, up, right, I arranged my arrow keys like this: up, left, down, right. The left, down, and right arrow keys are in the same order as an inverted T arrow cluster; only up is in a different position.

## Layers

Here is a brief summary of my layers:

| Layer | Purpose         | Activation                                       |
| ----- | --------------- | ------------------------------------------------ |
| 0     | macOS           | Base layer                                       |
| 1     | Windows/Linux   | Press <kbd>Fn</kbd>+<kbd>Windows</kbd> to toggle |
| 2     | Navigation      | Hold left spacebar                               |
| 3     | Function/Numpad | Hold <kbd>Fn</kbd>                               |

I almost always use my right thumb for spacebar, so the left spacebar is SpaceFN to layer 2. Tap it for space, but hold it to access layer 2 with arrows on IJKL, <kbd>PgUp</kbd> and <kbd>PgDn</kbd> on H and N, and <kbd>Home</kbd> and <kbd>End</kbd> on U and O.

I like mnemonics, so I mapped several keys to make them easy to remember:

- On layer 2:
  - <kbd>Del</kbd> is on the <kbd>Backspace</kbd> key.
  - `\` is on the <kbd>/</kbd> key.
  - `` ` `` is on the <kbd>'</kbd> key.
  - `[` and `]` are on the <kbd>\<</kbd> and <kbd>></kbd> keys.
- On layer 3:
  - The function keys are on the number row: <kbd>F1</kbd> is on the <kbd>1</kbd> key, <kbd>F2</kbd> is on the <kbd>2</kbd> key, and so on. <kbd>F11</kbd> is on the <kbd>-</kbd> key, and <kbd>F12</kbd> is on the <kbd>=</kbd> key.
  - Log Out (<kbd>Shift</kbd>+<kbd>⌘</kbd>+<kbd>Q</kbd>) is on the <kbd>Q</kbd> key.
  - Redo (<kbd>Shift</kbd>+<kbd>⌘</kbd>+<kbd>Z</kbd>) is on the <kbd>Z</kbd> key.

Layer 3 puts a tenkey on my home row:

```plaintext
Y U I
H J K
N M <
```

The right 2u spacebar is <kbd>0</kbd>, and the up arrow key is <kbd>.</kbd>. It is not a full numpad, but it is very handy for entering 2FA codes for login or numbers in a spreadsheet without reaching for an external numpad. It uses number row keys to avoid Num Lock issues in Windows.

![keymap-drawer diagram showing all layers](images/my_keymap.png)

## Features

You can change the keymap in real time using VIA, but there are a few features that I enabled in the firmware:

### Caps Word

I enabled [Caps Word](https://docs.qmk.fm/features/caps_word). Press <kbd>F</kbd>+<kbd>J</kbd> together to toggle it. While active, letters are capitalized and `-` becomes `_`. This makes it easier to type `PROGRAM_CONSTANTS`. I enabled `CAPS_WORD_INVERT_ON_SHIFT`, so holding <kbd>Shift</kbd> while Caps Word is active temporarily inverts the behavior, outputting lowercase letters.

The idea to use <kbd>F</kbd>+<kbd>J</kbd> to toggle Caps Word came from u/TheGoatzart, who uses home-row mods with Shift on F and J. Pressing both "Shifts" together to start Caps Word mirrors QMK's `BOTH_SHIFTS_TURNS_ON_CAPS_WORD` activation.

### Combos

I have defined the following [combos](https://docs.qmk.fm/features/combo):

| Keys                      | Output               |
| ------------------------- | -------------------- |
| <kbd>=</kbd>+<kbd>1</kbd> | <kbd>Esc</kbd>       |
| <kbd>J</kbd>+<kbd>K</kbd> | <kbd>Backspace</kbd> |
| <kbd>D</kbd>+<kbd>F</kbd> | <kbd>Del</kbd>       |
| <kbd>K</kbd>+<kbd>L</kbd> | <kbd>Enter</kbd>     |
| <kbd>F</kbd>+<kbd>J</kbd> | Toggle Caps Word     |

My choice of combos evolved from my keyboard journey.

The X-Bows keyboard had an extra Backspace key in the middle of the keyboard between G and H. That was about the only thing I liked about that keyboard. Instead of having to reach way up to the corner to hit <kbd>Backspace</kbd>, I could hit it with my right index finger.

When I used a Lily58, I put <kbd>Backspace</kbd> on the extra key next to H and N. That way, I could still hit <kbd>Backspace</kbd> with my right index finger. I put <kbd>Del</kbd> on the extra key next to G and B, since it seemed symmetrical.

The combos <kbd>J</kbd>+<kbd>K</kbd> and <kbd>D</kbd>+<kbd>F</kbd> are the same idea. I can still hit <kbd>Backspace</kbd> with my right index finger.

These keys are on the home row, so I do not need to move my hand to reach them. They are also not [common bigrams](https://blogs.sas.com/content/iml/2014/09/26/bigrams.html), which reduces misfires. The only exception is the LK bigram (as in "walk" or "milk"). However, both keys must be pressed within 50ms of each other, so in practice typing those words does not accidentally send <kbd>Enter</kbd>.

### Mouse Keys

I enabled [mouse keys](https://docs.qmk.fm/features/mouse_keys) and made the ESDF keys on layer 2 navigation keys. E and D are mouse wheel up and down, and S and F are the <kbd>Home</kbd> and <kbd>End</kbd> keys. This way, I can hold the left spacebar with my thumb and use E and D to scroll through a document, or S and F to jump to the beginning or end.

### OS Detection

I enabled [OS detection](https://docs.qmk.fm/features/os_detection) to automatically switch to the appropriate layer. During USB setup, the keyboard makes a best guess at the host OS based on OS-specific behavior. If the OS is Windows or Linux, the keyboard automatically activates the Windows/Linux layer (layer 1); otherwise, it uses the macOS layer (layer 0).

### RGB Matrix Lighting

I prefer a clean aesthetic with minimal light effects, so RGB backlighting is disabled by default. However, I kept RGB underglow enabled because my Nyquist case has a frosted stripe in the mid-layer that creates a subtle ambient glow.

## Building Instructions

If you have not already done so, set up a QMK external userspace like this:

```bash
cd $HOME
qmk config user.overlay_dir="$(realpath qmk_userspace)"
```

Compile the firmware like this:

```bash
qmk compile -kb keebio/nyquist/rev5 -km fansforflorida
```

Replace `rev5` with `rev4` for Rev4 boards.

## Flashing Instructions

Flash the firmware like this:

```bash
qmk flash -kb keebio/nyquist/rev5 -km fansforflorida
```

Replace `rev5` with `rev4` for Rev4 boards.

Double-tap the reset button to enter the bootloader. You will need to flash both sides separately.
