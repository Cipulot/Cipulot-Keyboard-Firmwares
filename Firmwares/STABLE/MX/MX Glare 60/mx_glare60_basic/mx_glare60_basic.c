/* Copyright 2026 Cipulot
 * SPDX-License-Identifier: GPL-3.0-or-later
 */

#include "quantum.h"

enum indicator_layers {
    INDICATORS_OFF,
    CAPS_LOCK_ON,
};

static const rgblight_segment_t PROGMEM indicators_off[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 2, HSV_OFF}
);
static const rgblight_segment_t PROGMEM caps_lock_on[] = RGBLIGHT_LAYER_SEGMENTS(
    {0, 1, 0, 255, 150},
    {1, 1, 86, 255, 150}
);
static const rgblight_segment_t *const PROGMEM indicator_layers[] = RGBLIGHT_LAYERS_LIST(indicators_off, caps_lock_on);

void keyboard_post_init_kb(void) {
    rgblight_set_effect_range(2, 1);
    rgblight_layers = indicator_layers;
    // The black base layer clears both reserved LEDs when the Caps Lock overlay is removed.
    rgblight_set_layer_state(INDICATORS_OFF, true);
    rgblight_set_layer_state(CAPS_LOCK_ON, host_keyboard_led_state().caps_lock);
    keyboard_post_init_user();
}

bool led_update_kb(led_t led_state) {
    if (!led_update_user(led_state)) {
        return false;
    }
    rgblight_set_layer_state(CAPS_LOCK_ON, led_state.caps_lock);
    return true;
}
