#include "besttof.h"

// COMBOS
const uint16_t PROGMEM CB_MDCODE[] = {KC_GRV, KC_Q, COMBO_END};

const uint16_t PROGMEM CB_LPRN[] = {KC_6    , KC_7    , COMBO_END};
const uint16_t PROGMEM CB_LCBR[] = {KC_Y    , KC_U    , COMBO_END};
const uint16_t PROGMEM CB_LBRC[] = {HM_H    , HM_J    , COMBO_END};
const uint16_t PROGMEM CB_LT[]   = {KC_N    , KC_M    , COMBO_END};

const uint16_t PROGMEM CB_RPRN[] = {KC_6    , KC_8    , COMBO_END};
const uint16_t PROGMEM CB_RCBR[] = {KC_Y    , KC_I    , COMBO_END};
const uint16_t PROGMEM CB_RBRC[] = {HM_H    , HM_K    , COMBO_END};
const uint16_t PROGMEM CB_GT[]   = {KC_N    , KC_COMM , COMBO_END};

const uint16_t PROGMEM CB_IN_PRN[]   = {KC_6 , KC_9   , COMBO_END};
const uint16_t PROGMEM CB_IN_CBR[]   = {KC_Y , KC_O   , COMBO_END};
const uint16_t PROGMEM CB_IN_BRC[]   = {HM_H , HM_L   , COMBO_END};
const uint16_t PROGMEM CB_IN_ABK[]   = {KC_N , KC_DOT , COMBO_END};

const uint16_t PROGMEM CB_CAPS_WORD[]   = {HM_D , HM_K , COMBO_END};

combo_t key_combos[] = {
    COMBO(CB_MDCODE, MD_CODE),

    COMBO(CB_LPRN, KC_LPRN),
    COMBO(CB_LBRC, KC_LBRC),
    COMBO(CB_LCBR, KC_LCBR),
    COMBO(CB_LT,   KC_LT),

    COMBO(CB_RPRN, KC_RPRN),
    COMBO(CB_RBRC, KC_RBRC),
    COMBO(CB_RCBR, KC_RCBR),
    COMBO(CB_GT,   KC_GT),

    COMBO(CB_IN_PRN, IN_PRN),
    COMBO(CB_IN_BRC, IN_BRC),
    COMBO(CB_IN_CBR, IN_CBR),
    COMBO(CB_IN_ABK, IN_ABK),

    COMBO(CB_CAPS_WORD, CW_TOGG)
};
