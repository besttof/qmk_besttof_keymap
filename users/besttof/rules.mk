OS_DETECTION_ENABLE = yes

COMBO_ENABLE = yes
CAPS_WORD_ENABLE = yes
DYNAMIC_TAPPING_TERM_ENABLE = yes

# Just to be sure and disable the command (both shifts) key to avoid conflict with caps word
COMMAND_ENABLE = no

SRC += besttof.c
INTROSPECTION_KEYMAP_C = combos.c
