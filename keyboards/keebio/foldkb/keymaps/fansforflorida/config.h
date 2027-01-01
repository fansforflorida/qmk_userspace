// Copyright 2023-2027 John Hall
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#define CAPS_WORD_INVERT_ON_SHIFT

#define ENCODER_DIRECTION_FLIP

#define OS_DETECTION_KEYBOARD_RESET

// Save flash on the ATmega32u4
#ifdef KEYBOARD_keebio_foldkb_rev1
#    undef LOCKING_SUPPORT_ENABLE
#    undef LOCKING_RESYNC_ENABLE
#    define NO_ACTION_ONESHOT
#endif
