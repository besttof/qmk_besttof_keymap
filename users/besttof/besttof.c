#include "besttof.h"

// TAPPING TERMS
uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    uint8_t mod = mod_config(QK_MOD_TAP_GET_MODS(keycode));

    if ((mod & MOD_RCTL) != 0 || (mod & MOD_LCTL) != 0) {
        return TAPPING_TERM + 50;
    }

    return TAPPING_TERM;
}

// FLOW TAP make shifts in CamelCaseWords work
uint16_t get_flow_tap_term(uint16_t keycode, keyrecord_t *record, uint16_t prev_keycode) {
    if (is_flow_tap_key(keycode) && is_flow_tap_key(prev_keycode)) {
        switch (keycode) {
            case HM_K:
            case HM_D:
                return 0; // or e.g. 30–50 for a shorter window
        }
        return FLOW_TAP_TERM;
    }
    return 0;
}

// MACROS
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case ARWLMDA:
            if (record->event.pressed) SEND_STRING("=>");
            break;

        case ARWPTR:
            if (record->event.pressed) SEND_STRING("->");
            break;

        case MD_CODE:
            if (record->event.pressed) SEND_STRING("```");
            break;

        case IN_PRN:
           if (record->event.pressed) SEND_STRING("()"SS_TAP(X_LEFT));
           break;

        case IN_BRC:
           if (record->event.pressed) SEND_STRING("[]"SS_TAP(X_LEFT));
           break;

        case IN_CBR:
           if (record->event.pressed) SEND_STRING("{}"SS_TAP(X_LEFT));
           break;

        case IN_ABK:
           if (record->event.pressed) SEND_STRING("<>"SS_TAP(X_LEFT));
           break;

        case COL_1:
            if (record->event.pressed) {
                rgblight_mode(RGB_MATRIX_SOLID_COLOR);
                rgblight_sethsv(0, 255, 88);
            }
            break;

        case COL_2:
            if (record->event.pressed) {
                rgblight_mode(RGB_MATRIX_SOLID_COLOR);
                rgblight_sethsv(128, 255, 88);
            }
            break;

        case COL_3:
            if (record->event.pressed) {
                rgblight_mode(RGB_MATRIX_SOLID_COLOR);
                rgblight_sethsv(32, 255, 88);
            }
            break;
    }
    return true;
};
