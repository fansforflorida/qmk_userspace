CAPS_WORD_ENABLE = yes
COMBO_ENABLE = yes
ENCODER_MAP_ENABLE = yes
MOUSEKEY_ENABLE = yes
OS_DETECTION_ENABLE = yes
VIA_ENABLE = yes

# Save flash on the ATmega32u4
ifeq ($(KEYBOARD),keebio/foldkb/rev1)
    GRAVE_ESC_ENABLE = no
    MAGIC_ENABLE = no
    SPACE_CADET_ENABLE = no
endif
