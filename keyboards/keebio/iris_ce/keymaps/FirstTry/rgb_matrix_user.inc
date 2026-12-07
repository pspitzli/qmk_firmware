RGB_MATRIX_EFFECT(my_key_colors)

#ifdef RGB_MATRIX_CUSTOM_EFFECT_IMPLS
#include QMK_KEYBOARD_H

// =============================================================================
// LED Color Mapping Setup
// =============================================================================

enum led_colors {
    C_OFF = KC_NO, // Turned off / dark (matches KC_NO)
    C_TRNS = _______, // Transparent: inherits color from layer below (matches _______)
    C_RED,
    C_GRN,
    C_GRN1,
    C_GRN2,
    C_BLU,
    C_BLU1,
    C_CYN,
    C_MAG,
    C_MAG1,
    C_YEL,
    C_YEL1,
    C_ORG,
    C_PUR,
    C_WHT,
    C_GRA,
    C_LAWN_GRN,
    C_GRN_YEL,
    C_SEA_GRN
};

// RGB values for each color (R, G, B: 0..255)
const RGB PROGMEM led_palette[] = {
    [C_OFF]  =      {   0,   0,   0 },
    [C_TRNS] =      {   0,   0,   0 },
    [C_RED]  =      { 255,   0,   0 },
    [C_GRN]  =      {   0, 255,   0 },
    [C_GRN1]  =      {   0, 205,   0 },
    [C_GRN2]  =      {   0, 139,   0 },
    [C_BLU]  =      {   0,   0, 255 },
    [C_BLU1]  =      {   0,   0, 255 },
    [C_CYN]  =      {   0, 255, 255 },
    [C_MAG]  =      { 255,   0, 255 },
    [C_MAG1]  =      { 205,   0, 205 },
    [C_YEL]  =      { 255, 255,   0 },
    [C_YEL1]  =      { 205, 205,   0 },
    [C_ORG]  =      { 255, 128,   0 },
    [C_PUR]  =      { 128,   0, 255 },
    [C_WHT]  =      { 255, 255, 255 },
    [C_GRA]  =      { 128, 128, 128 },
    [C_LAWN_GRN]  = { 124, 252,   0 },
    [C_GRN_YEL]  =  { 153, 255,   47 },
    [C_SEA_GRN]  =  { 84, 255,   159 }
};

// Underglow color for each layer (index corresponds to layer number)
const uint8_t PROGMEM underglow_layer_colors[] = {
    [0] = C_OFF, // Layer 0: Blue underglow
    [1] = C_CYN, // Layer 1: Cyan underglow
    [2] = C_YEL, // Layer 2: Yellow underglow
    [3] = C_RED, // Layer 3: Red underglow
};

// Dedicated color map for each key and layer.
// Edit colors directly here; visual columns align with your keymaps above.
// Use:
//   - Any color code (C_BLU, C_RED, C_GRN, C_YEL, etc.)
//   - C_OFF (or KC_NO) to turn that key's LED off completely
//   - _______ (or C_TRNS) to inherit the color of that key from active layers below
const uint8_t PROGMEM led_maps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
		    C_ORG, C_BLU, C_BLU, C_BLU, C_BLU, C_BLU,                 C_BLU, C_BLU, C_BLU, C_BLU, C_BLU, C_ORG,
		    C_PUR, C_WHT, C_WHT, C_WHT, C_WHT, C_WHT,                  C_WHT, C_WHT, C_WHT, C_WHT, C_WHT, C_ORG,
		    C_PUR, C_WHT, C_WHT, C_WHT, C_WHT, C_WHT,                 C_WHT, C_WHT, C_WHT, C_WHT, C_WHT, C_PUR,
		    C_PUR, C_WHT, C_WHT, C_WHT, C_WHT, C_WHT, C_MAG,   C_MAG, C_WHT, C_WHT, C_WHT, C_WHT, C_WHT, C_PUR,
		                         C_PUR, underglow_layer_colors[1], C_PUR,   C_PUR, underglow_layer_colors[2], C_PUR
    ),
    [1] = LAYOUT(
		      C_YEL, _______, _______, _______, _______     ,   _______,                    _______,    _______, _______,   C_YEL,   C_YEL,   C_YEL,
		    _______,   C_YEL, _______,   C_GRN1,   C_GRA     ,   _______,                  _______,      C_GRA,   C_GRN1,   C_GRA,   C_YEL,   C_YEL,
		    _______,   C_GRA,   C_GRA,   C_GRN_YEL,   C_LAWN_GRN,   _______,                _______, C_LAWN_GRN,   C_GRN_YEL, _______, _______, _______,
		    _______,   C_YEL, _______, _______, C_SEA_GRN,   _______, _______,      _______, _______, C_SEA_GRN,    C_YEL, _______,   C_YEL, _______,
		                                        C_PUR,   _______, _______,      _______, _______, _______
    ),
    [2] = LAYOUT(
		    C_BLU1,   C_BLU1,   C_BLU1,   C_BLU1,   C_BLU1,   C_BLU1,                          C_BLU1,   C_BLU1,   C_BLU1,   C_BLU1,   C_BLU1,   C_BLU1,
		    _______, _______, C_RED,   _______, _______, _______,                        C_CYN,   C_CYN,   C_CYN,   C_CYN,   _______, _______,
		    _______, _______, C_MAG, C_YEL,   C_PUR,   _______,                        C_GRN,   C_GRN,   C_GRN1,   C_GRN,   _______, _______,
		    _______, _______, C_MAG1, C_YEL1,   _______, _______, _______,      _______, _______, _______, _______, _______, _______, _______,
		                                        C_PUR,   _______, _______,      _______, _______, _______
    ),
    [3] = LAYOUT(
		    C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,                          C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,
		    C_RED,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_RED,                          C_RED,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_RED,
		    C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,                          C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,
		    C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,        C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,   C_OFF,
		                                        C_OFF,   _______, C_OFF,        C_OFF,   _______, C_OFF
    )
};

// e.g: A simple effect, self-contained within a single method
static bool my_key_colors(effect_params_t* params) {
    RGB_MATRIX_USE_LIMITS(led_min, led_max);
    uint8_t layer = get_highest_layer(layer_state);
    uint8_t val = rgb_matrix_get_val();

    uint8_t ug_color_idx = C_OFF;
    if (layer < sizeof(underglow_layer_colors)) {
        ug_color_idx = pgm_read_byte(&underglow_layer_colors[layer]);
    }
    RGB ug_color = led_palette[ug_color_idx];

    for (uint8_t i = led_min; i < led_max; i++) {
        if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_UNDERGLOW)) {
          rgb_matrix_set_color(i,
            (ug_color.r * val) / 255,
            (ug_color.g * val) / 255,
            (ug_color.b * val) / 255
          );
        }
    }

    for (uint8_t row = 0; row < MATRIX_ROWS; ++row) {
      for (uint8_t col = 0; col < MATRIX_COLS; ++col) {
        uint8_t led = g_led_config.matrix_co[row][col];
        if (led != NO_LED && led >= led_min && led < led_max) {
            uint8_t color_idx = C_OFF;
            // Fall back down the active layer stack if transparent (C_TRNS / _______)
            for (int8_t l = layer; l >= 0; --l) {
                if (layer_state_is(l) || l == 0) {
                    uint8_t c = pgm_read_byte(&led_maps[l][row][col]);
                    if (c != C_TRNS) {
                        color_idx = c;
                        break;
                    }
                }
            }

            if (color_idx != C_OFF) {
                RGB c = led_palette[color_idx];
                rgb_matrix_set_color(
                    led,
                    (c.r * val) / 255,
                    (c.g * val) / 255,
                    (c.b * val) / 255
                );
            } else {
                rgb_matrix_set_color(led, 0, 0, 0); // Turn off unassigned keys
            }
        }
      }
    }
    return rgb_matrix_check_finished_leds(led_max);
}

#endif // RGB_MATRIX_CUSTOM_EFFECT_IMPLS
