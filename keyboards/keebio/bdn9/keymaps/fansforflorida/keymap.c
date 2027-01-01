// Copyright 2024-2027 John Hall
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_0,    TO(1),   KC_0,
        KC_0,    KC_0,    KC_0,
        KC_0,    KC_0,    RM_FLGN
    ),
    [1] = LAYOUT(
        KC_1,    TO(2),   KC_1,
        KC_1,    KC_1,    KC_1,
        KC_1,    KC_1,    KC_1
    ),
    [2] = LAYOUT(
        KC_2,    TO(3),   KC_2,
        KC_2,    KC_2,    KC_2,
        KC_2,    KC_2,    KC_2
    ),
    [3] = LAYOUT(
        KC_3,    TO(4),   KC_3,
        KC_3,    KC_3,    KC_3,
        KC_3,    KC_3,    KC_3
    ),
    [4] = LAYOUT(
        KC_4,    TO(5),   KC_4,
        KC_4,    KC_4,    KC_4,
        KC_4,    KC_4,    KC_4
    ),
    [5] = LAYOUT(
        KC_5,    TO(0),   KC_5,
        KC_5,    KC_5,    KC_5,
        KC_5,    KC_5,    KC_5
    ),
};

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] = { ENCODER_CCW_CW(XXXXXXX, XXXXXXX), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(XXXXXXX, XXXXXXX) },
    [1] = { ENCODER_CCW_CW(XXXXXXX, XXXXXXX), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(XXXXXXX, XXXXXXX) },
    [2] = { ENCODER_CCW_CW(XXXXXXX, XXXXXXX), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(XXXXXXX, XXXXXXX) },
    [3] = { ENCODER_CCW_CW(XXXXXXX, XXXXXXX), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(XXXXXXX, XXXXXXX) },
    [4] = { ENCODER_CCW_CW(XXXXXXX, XXXXXXX), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(XXXXXXX, XXXXXXX) },
    [5] = { ENCODER_CCW_CW(XXXXXXX, XXXXXXX), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(XXXXXXX, XXXXXXX) },
};
#endif

#ifdef RGB_MATRIX_ENABLE
static const hsv_t layer_hsv[] = {
    {HSV_BLUE},
    {HSV_GREEN},
    {HSV_CYAN},
    {HSV_RED},
    {HSV_PURPLE},
    {HSV_YELLOW},
};
_Static_assert(ARRAY_SIZE(layer_hsv) == DYNAMIC_KEYMAP_LAYER_COUNT, "Each layer needs a color");

static void set_layer_color(uint8_t layer) {
    hsv_t hsv = layer_hsv[layer];
    rgb_matrix_sethsv_noeeprom(hsv.h, hsv.s, rgb_matrix_get_val()); // use current brightness
}

void keyboard_post_init_user(void) {
    rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_COLOR);
    set_layer_color(get_highest_layer(default_layer_state));
}

layer_state_t layer_state_set_user(layer_state_t state) {
    set_layer_color(get_highest_layer(state));
    return state;
}
#endif
