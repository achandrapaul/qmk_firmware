/* Copyright 2021 Glorious, LLC <salman@pcgamingrace.com>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#include QMK_KEYBOARD_H

enum layers { BASE_LAYER, NAV_LAYER, CONTROL_LAYER, FN_LAYER };

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

//      ESC      F1       F2       F3       F4       F5       F6       F7       F8       F9       F10      F11      F12	     Prt           Rotary(Mute)
//      ~        1        2        3        4        5        6        7        8        9        0         -       (=)	     BackSpc           Del
//      Tab      Q        W        E        R        T        Y        U        I        O        P        [        ]        \                 PgUp
//      Caps     A        S        D        F        G        H        J        K        L        ;        "                 Enter             PgDn
//      Sh_L              Z        X        C        V        B        N        M        ,        .        ?                 Sh_R     Up       End
//      Ct_L     Win_L    Alt_L                               SPACE                               Alt_R    FN       Ct_R     Left     Down     Right

    [BASE_LAYER] = LAYOUT(
        KC_ESC,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,  KC_PSCR,          KC_MUTE,
        KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,    KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,  KC_BSPC,          KC_DEL,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC, KC_BSLS,          KC_PGUP,
        KC_LCTL, LT(NAV_LAYER, KC_A), KC_S,    KC_D,    KC_F,    KC_G,    KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,          KC_ENT,           KC_PGDN,
        KC_LSFT,          KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH,          KC_RSFT, KC_UP,   KC_END,
        KC_CAPS, KC_LALT, KC_LGUI,                            KC_SPC,                             TG(CONTROL_LAYER), MO(FN_LAYER), KC_RCTL, KC_LEFT, KC_DOWN, KC_RGHT
    ),

    [NAV_LAYER] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, _______, _______,          _______,          _______,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______, _______, _______,
        _______, _______, _______,                            _______,                            _______, _______, _______, _______, _______, _______
    ),

    [CONTROL_LAYER] = LAYOUT(
        _______, KC_MYCM, KC_WHOM, KC_CALC, KC_MSEL, KC_MPRV, KC_MNXT, KC_MPLY, KC_MSTP, KC_MUTE, KC_VOLD, KC_VOLU, _______, _______,          _______,
        _______, RM_TOGG, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, RM_VALU, _______, QK_RBT,  _______, _______, _______, _______, _______, _______, _______, _______, QK_BOOT,          _______,
        _______, _______, RM_VALD, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,          _______,
        _______,          RM_HUED, RM_HUEU, RM_SATD, RM_SATU, _______, NK_TOGG, _______, _______, _______, _______,          _______, RM_NEXT, _______,
        _______, _______, _______,                            _______,                            _______, _______, _______, RM_SPDD, RM_PREV, RM_SPDU
    ),

    [FN_LAYER] = LAYOUT(
        _______, KC_BRID, KC_BRIU, KC_MCTL, KC_LPAD, _______, _______, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_VOLD, KC_VOLU, _______,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, KC_DEL,           _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______,          _______,
        _______,          _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,          _______, KC_PGUP, _______,
        _______, _______, _______,                            _______,                            _______, _______, _______, KC_HOME, KC_PGDN, KC_END
    ),
};
// clang-format on

#if defined(ENCODER_MAP_ENABLE)
// clang-format off
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [BASE_LAYER]    = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU) },
    [NAV_LAYER]     = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS) },
    [CONTROL_LAYER] = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS) },
    [FN_LAYER]      = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS) }
};
// clang-format on
#endif

#if defined(RGB_MATRIX_ENABLE)
#    define FN_LAYER_SIDE_HSV HSV_RED
#    define NAV_LAYER_HSV HSV_CYAN
#    define CONTROL_LAYER_KEY_HSV HSV_MAGENTA
#    define CONTROL_LAYER_SIDE_HSV HSV_PURPLE
#    define CAPS_LOCK_SIDE_HSV HSV_WHITE
#    define SIDE_BLINK_MS 75
#    define SIDE_BLINK_COUNT 2
#    define SIDE_BLINK_PAUSE_MS 270
#    define SIDE_BLINKS_MS ((2 * SIDE_BLINK_COUNT - 1) * SIDE_BLINK_MS)
#    define SIDE_BLINK_CYCLE_MS (SIDE_BLINKS_MS + SIDE_BLINK_PAUSE_MS)

static bool layer_lighting_forced = false;

void housekeeping_task_user(void) {
    uint8_t top_layer            = get_highest_layer(layer_state);
    bool    layer_needs_lighting = top_layer == NAV_LAYER || top_layer == CONTROL_LAYER;
    if (layer_needs_lighting && !rgb_matrix_is_enabled()) {
        rgb_matrix_enable_noeeprom();
        layer_lighting_forced = true;
        return;
    }
    if (layer_needs_lighting || !layer_lighting_forced) {
        return;
    }
    rgb_matrix_disable_noeeprom();
    layer_lighting_forced = false;
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    uint8_t top_layer    = get_highest_layer(layer_state);
    bool    caps_lock_on = host_keyboard_led_state().caps_lock;
    if (top_layer == BASE_LAYER && !caps_lock_on) {
        return false;
    }

    hsv_t side_hsv         = {CAPS_LOCK_SIDE_HSV};
    hsv_t layer_key_hsv    = {HSV_OFF};
    bool  light_layer_keys = false;
    switch (top_layer) {
        case NAV_LAYER:
            side_hsv         = (hsv_t){NAV_LAYER_HSV};
            layer_key_hsv    = (hsv_t){NAV_LAYER_HSV};
            light_layer_keys = true;
            break;
        case CONTROL_LAYER:
            side_hsv         = (hsv_t){CONTROL_LAYER_SIDE_HSV};
            layer_key_hsv    = (hsv_t){CONTROL_LAYER_KEY_HSV};
            light_layer_keys = true;
            break;
        case FN_LAYER:
            side_hsv = (hsv_t){FN_LAYER_SIDE_HSV};
            break;
    }

    uint32_t side_blink_phase_ms = timer_read32() % SIDE_BLINK_CYCLE_MS;
    bool     side_lit            = side_blink_phase_ms < SIDE_BLINKS_MS && (side_blink_phase_ms / SIDE_BLINK_MS) % 2 == 0;
    side_hsv.v                   = side_lit ? rgb_matrix_get_val() : 0;
    rgb_t side_rgb               = hsv_to_rgb(side_hsv);

    for (uint8_t led_index = led_min; led_index < led_max; led_index++) {
        if (HAS_FLAGS(g_led_config.flags[led_index], LED_FLAG_UNDERGLOW)) {
            rgb_matrix_set_color(led_index, side_rgb.r, side_rgb.g, side_rgb.b);
            continue;
        }
        if (light_layer_keys) {
            rgb_matrix_set_color(led_index, RGB_OFF);
        }
    }
    if (!light_layer_keys) {
        return false;
    }

    layer_key_hsv.v     = rgb_matrix_get_val();
    rgb_t layer_key_rgb = hsv_to_rgb(layer_key_hsv);

    for (uint8_t row = 0; row < MATRIX_ROWS; row++) {
        for (uint8_t col = 0; col < MATRIX_COLS; col++) {
            uint8_t led_index = g_led_config.matrix_co[row][col];
            if (led_index < led_min || led_index >= led_max) {
                continue;
            }
            if (keymap_key_to_keycode(top_layer, (keypos_t){.col = col, .row = row}) <= KC_TRNS) {
                continue;
            }
            rgb_matrix_set_color(led_index, layer_key_rgb.r, layer_key_rgb.g, layer_key_rgb.b);
        }
    }
    return false;
}
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
#if defined(RGB_MATRIX_ENABLE)
    if (keycode == RM_TOGG && layer_lighting_forced) {
        if (!record->event.pressed) {
            layer_lighting_forced = false;
            rgb_matrix_enable();
        }
        return false;
    }
#endif
    if (!record->event.pressed) {
        return true;
    }
    if (keycode != TG(CONTROL_LAYER)) {
        return true;
    }
    if (!(get_mods() & MOD_BIT(KC_LGUI))) {
        return true;
    }
    layer_clear();
    return false;
}
