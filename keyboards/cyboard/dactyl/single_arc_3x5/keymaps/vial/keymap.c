/* Copyright 2023 Cyboard LLC (@Cyboard-DigitalTailor)
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT_single_arc_3x5(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                                KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                                KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN,
        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                                KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,
                                   KC_LGUI, KC_ENT, KC_DEL,           KC_BSPC,  KC_SPC,  MO(1)
    ),

    [1] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, KC_HOME, KC_UP,   KC_END,  _______,
        _______, _______, _______, _______, _______,                           _______, KC_LEFT, KC_DOWN, KC_RIGHT, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    ),

    [2] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    ),

    [3] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    ),

    [4] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    ),

    [5] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    ),

    [6] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    ),

    [7] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    ),

    [8] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    ),

    [9] = LAYOUT_single_arc_3x5(
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______,
                                   _______, _______, _______,         _______, _______, _______
    )
};

/* ===== BEGIN RGB LED index reference (auto-generated) =====
 *
 * Per-key RGB LED indices for this board, generated from
 * keyboards/cyboard/dactyl/single_arc_3x5/info.json (rgb_matrix.layout).
 * Each number is the global LED index of the key at that physical
 * position in LAYOUT_single_arc_3x5; '--' means that key has no per-key LED.
 * Split halves: left half = LED indices 0-17, right half = LED indices 18-35 (rgb_matrix.split_count [18, 18]).
 * Use the index with RGB_MATRIX_INDICATOR_SET_COLOR(index, r, g, b), as in the example
 * below, so that each half only sets its own LEDs. A bare rgb_matrix_set_color() call
 * with a left-half index also changes an unrelated LED on the right half.
 *
 *         14   11    8    5    2      20   23   26   29   32
 *         12    9    6    3    0      18   21   24   27   30
 *         13   10    7    4    1      19   22   25   28   31
 *         15   16   17      35   34   33
 *
 * Example - light one key (e.g. Caps Lock) red while the lock is on, and turn it off otherwise:
 *
 * 1. In this keymap's config.h (create it next to keymap.c if there is none), share the
 *    lock state with the half that is not plugged in to USB:
 *
 *   #define SPLIT_LED_STATE_ENABLE
 *
 * 2. In keymap.c:
 *
 *   #define CAPS_LED_INDEX 5 // Replace with your key's LED index above
 *
 *   bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
 *       RGB_MATRIX_INDICATOR_SET_COLOR(CAPS_LED_INDEX, host_keyboard_led_state().caps_lock ? 255 : 0, 0, 0);
 *       return false;
 *   }
 *
 * 3. Flash the new firmware to both halves.
 *
 * ===== END RGB LED index reference ===== */
