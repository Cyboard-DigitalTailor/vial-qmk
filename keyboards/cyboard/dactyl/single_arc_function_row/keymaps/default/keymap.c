/* Copyright 2023 Cyboard LLC (@Cyboard-DigitalTailor)
 * SPDX-License-Identifier: GPL-2.0-or-later
 */

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [0] = LAYOUT_single_arc_fun(
        KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                               KC_F6,   KC_F7,   KC_F8,  KC_F9,  KC_F10,  KC_F11,
        KC_EQL,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                                KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                                KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSLS,
        KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                                KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                                KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
        KC_UP,   KC_DOWN, KC_LGUI,   KC_LALT,   KC_LGUI, KC_ENT, KC_DEL,           KC_BSPC,  KC_SPC,  MO(1), KC_LBRC,  KC_RBRC, KC_LEFT, KC_RIGHT
    ),

    [1] = LAYOUT_single_arc_fun(
        _______, _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                           _______, KC_HOME, KC_UP,   KC_END,  _______, _______,
        _______, _______, _______, _______, _______, _______,                           _______, KC_LEFT, KC_DOWN, KC_RIGHT, _______, _______,
        _______, _______, _______, _______, _______, _______,                           _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______,         _______, _______, _______, _______, _______, _______, _______
    )
};

/* ===== BEGIN RGB LED index reference (auto-generated) =====
 *
 * Per-key RGB LED indices for this board, generated from
 * keyboards/cyboard/dactyl/single_arc_function_row/info.json (rgb_matrix.layout).
 * Each number is the global LED index of the key at that physical
 * position in LAYOUT_single_arc_fun; '--' means that key has no per-key LED.
 * Split halves: left half = LED indices 0-36, right half = LED indices 37-73 (rgb_matrix.split_count [37, 37]).
 * Use the index with RGB_MATRIX_INDICATOR_SET_COLOR(index, r, g, b), as in the example
 * below, so that each half only sets its own LEDs. A bare rgb_matrix_set_color() call
 * with a left-half index also changes an unrelated LED on the right half.
 *
 *         31   25   19   13    7    2      39   44   50   56   62   68
 *         32   26   20   14    8    3      40   45   51   57   63   69
 *         33   27   21   15    9    4      41   46   52   58   64   70
 *         28   22   16   10    5    0      37   42   47   53   59   65
 *         29   23   17   11    6    1      38   43   48   54   60   66
 *         30   24   18   12   34   35   36      73   72   71   49   55   61   67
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
