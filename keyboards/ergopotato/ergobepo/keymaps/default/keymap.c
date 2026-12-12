// Copyright 2026 Aymccar (@Aymccar)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        // Left half
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_LGUI,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_BSPC,
        KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,    KC_SPC,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,
        KC_LCTL, KC_LGUI, KC_LALT, KC_LBRC, KC_RBRC,

        // Right half (outer -> inner)
        KC_MINS, KC_0,    KC_9,    KC_8,    KC_7,    KC_6,    KC_RALT,
        KC_BSLS, KC_P,    KC_O,    KC_I,    KC_U,    KC_Y,    KC_DEL,
        KC_QUOT, KC_SCLN, KC_L,    KC_K,    KC_J,    KC_H,    KC_ENT,
        KC_RSFT, KC_SLSH, KC_DOT,  KC_COMM, KC_M,    KC_N,
        QK_BOOT, KC_RGHT, KC_UP,   KC_DOWN, KC_LEFT
    )
};
