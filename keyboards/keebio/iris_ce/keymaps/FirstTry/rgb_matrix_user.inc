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

// e.g: A simple effect, self-contained within a single method
static bool my_key_colors(effect_params_t* params) {
    RGB_MATRIX_USE_LIMITS(led_min, led_max);
    uint8_t val = rgb_matrix_get_val();
    const RGB thisColor = led_palette[C_YEL];
    for (uint8_t i = led_min; i < led_max; i++) {
        RGB_MATRIX_TEST_LED_FLAGS();
        rgb_matrix_set_color(i,
          (thisColor.r * val) / 255,
          (thisColor.g * val) / 255,
          (thisColor.b * val) / 255
        );
    }
    return rgb_matrix_check_finished_leds(led_max);
}

#endif // RGB_MATRIX_CUSTOM_EFFECT_IMPLS
