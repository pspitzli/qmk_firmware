RGB_MATRIX_EFFECT(my_key_colors)

#ifdef RGB_MATRIX_CUSTOM_EFFECT_IMPLS

// =============================================================================
// LED Color Mapping Setup
// =============================================================================

enum led_colors {
    C_OFF = KC_NO, // Turned off / dark (matches KC_NO)
    C_TRNS = _______, // Transparent: inherits color from layer below (matches _______)
    C_RED,
    C_GRN,
    C_BLU,
    C_CYN,
    C_MAG,
    C_YEL,
    C_ORG,
    C_PUR,
    C_WHT,
};

// RGB values for each color (R, G, B: 0..255)
const RGB PROGMEM led_palette[] = {
    [C_OFF]  = {   0,   0,   0 },
    [C_TRNS] = {   0,   0,   0 },
    [C_RED]  = { 255,   0,   0 },
    [C_GRN]  = {   0, 255,   0 },
    [C_BLU]  = {   0,   0, 255 },
    [C_CYN]  = {   0, 255, 255 },
    [C_MAG]  = { 255,   0, 255 },
    [C_YEL]  = { 255, 255,   0 },
    [C_ORG]  = { 255, 128,   0 },
    [C_PUR]  = { 128,   0, 255 },
    [C_WHT]  = { 255, 255, 255 },
};

// Underglow color for each layer (index corresponds to layer number)
const uint8_t PROGMEM underglow_layer_colors[] = {
    [0] = C_OFF, // Layer 0: Blue underglow
    [1] = C_CYN, // Layer 1: Cyan underglow
    [2] = C_YEL, // Layer 2: Yellow underglow
    [3] = C_RED, // Layer 3: Red underglow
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
    const RGB ug_c = led_palette[ug_color_idx];

    for (uint8_t i = led_min; i < led_max; i++) {
        RGB thisColor = led_palette[C_OFF];
        if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_UNDERGLOW)) {
          thisColor = ug_c;
        } else if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_KEYLIGHT)) {
          thisColor = led_palette[C_YEL];
        }
        rgb_matrix_set_color(i,
          (thisColor.r * val) / 255,
          (thisColor.g * val) / 255,
          (thisColor.b * val) / 255
        );
    }
    return rgb_matrix_check_finished_leds(led_max);
}

#endif // RGB_MATRIX_CUSTOM_EFFECT_IMPLS
