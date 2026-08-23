#pragma once
#include "keycodes.h"
#include "keymap_us.h"
#include "modifiers.h"
#include "quantum_keycodes.h"
#include "rgb_matrix.h"
#include "quantum.h"

enum custom_layers {
     _BASE,
     _SYM,
     _NAV,
     _SYS,
};

enum custom_keycodes {
    ARWLMDA = SAFE_RANGE,
    ARWPTR,

    // Parenthesis, Bracket, Curly Bracket, Angle Bracket macros
    IN_PRN,
    IN_BRC,
    IN_CBR,
    IN_ABK,

    MD_CODE,

    // Color settings
    COL_1,
    COL_2,
    COL_3,
};

#define TO_SYM LT(1, KC_SPC)
#define TO_NAV LT(2, KC_SPC)
#define TO_SYS LT(3, KC_EQL)

#define HM_S   LALT_T(KC_S)
#define HM_D   LSFT_T(KC_D)
#define HM_F   LGUI_T(KC_F)
#define HM_A   LCTL_T(KC_A)
#define HM_G   HYPR_T(KC_G)

#define HM_L    RALT_T(KC_L)
#define HM_K    RSFT_T(KC_K)
#define HM_J    RGUI_T(KC_J)
#define HM_SCLN RCTL_T(KC_SCLN)
#define HM_H    HYPR_T(KC_H)
