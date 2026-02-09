#include QMK_KEYBOARD_H
#ifdef AUDIO_ENABLE
#include "muse.h"
#endif
#include "eeprom.h"
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

#define OSM_CTL OSM(MOD_LCTL)
#define OSM_SFT OSM(MOD_LSFT)
#define SCREEN LGUI(LSFT(KC_4))
#define RECORD LGUI(LSFT(KC_5))
#define VOL_UP KC_AUDIO_VOL_UP
#define VOL_DOWN KC_AUDIO_VOL_DOWN
#define VOL_MUTE KC_AUDIO_MUTE
#define BRIGHTER KC_BRIGHTNESS_UP
#define DIMMER KC_BRIGHTNESS_DOWN
#define RGB_NXT RGB_MODE_FORWARD
#define BOOT QK_BOOTLOADER
#define LOWER LT(_LOWER, KC_BSPC)
#define RAISE LT(_RAISE, KC_SPACE)
#define ADJUST MO(_ADJUST)

enum planck_layers {
    _BASE,
    _LOWER,
    _RAISE,
    _ADJUST,
    _NUM,
    _FUNC,
    _MEDIA,
    _RESET,
};

enum custom_keycodes {
    RGB_SLD = ZSA_SAFE_RANGE,
    JS_EQUALS,
    FWRD_ARO,
    FAT_ARO,
    SQUIG_ARO,
    BACK_PIPE,
    FWRD_PIPE,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT_planck_grid(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│  Q       │  W       │  F       │  P       │  B       │          │          │  J       │  L       │  U       │  Y       │ BACKSPACE│
            KC_Q,      KC_W,      KC_F,      KC_P,      KC_B,      KC_NO,     KC_NO,     KC_J,      KC_L,      KC_U,      KC_Y,      KC_BSPC,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│  A       │  R       │  S       │  T       │  G       │          │          │  M       │  N       │  E       │  I       │  O       │
            KC_A,      KC_R,      KC_S,      KC_T,      KC_G,      KC_NO,     KC_NO,     KC_M,      KC_N,      KC_E,      KC_I,      KC_O,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│  Z       │  X       │  C       │  D       │  V       │          │          │  K       │  H       │  ,       │  .       │  ENTER   │
            KC_Z,      KC_X,      KC_C,      KC_D,      KC_V,      KC_NO,     KC_NO,     KC_K,      KC_H,      KC_COMM,   KC_DOT,    KC_ENTER,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┴──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │  LOWER   │  CTRL    │                     │  SHIFT   │  RAISE   │          │          │          │
            KC_NO,     KC_NO,     KC_NO,     LOWER,     OSM_CTL,   KC_NO,     KC_NO,     OSM_SFT,   RAISE,     KC_NO,     KC_NO,     KC_NO
        //╰──────────┴──────────┴──────────┴──────────┴──────────┴─────────────────────┴──────────┴──────────┴──────────┴──────────┴──────────╯
    ),

    [_LOWER] = LAYOUT_planck_grid(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          │          │   ===    │          │  "       │          │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     JS_EQUALS, KC_NO,     KC_DQUO,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│  ?       │  ~       │  _       │  -       │  \       │          │          │  /       │  =       │  +       │  '       │  :       │
            KC_QUES,   KC_TILD,   KC_UNDS,   KC_MINUS,  KC_BSLS,   KC_NO,     KC_NO,     KC_SLASH,  KC_EQUAL,  KC_PLUS,   KC_QUOTE,  KC_COLN,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          │  ->      │  =>      │  ~>      │  `       │          │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     FWRD_ARO,  FAT_ARO,   SQUIG_ARO, KC_GRAVE,  KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┴──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │                     │  ADJUST  │          │          │          │          │
            KC_NO,     KC_NO,     KC_NO,     KC_TRNS,   KC_NO,     KC_NO  ,   KC_NO,     ADJUST,    KC_NO,     KC_NO,     KC_NO,     KC_NO
        //╰──────────┴──────────┴──────────┴──────────┴──────────┴─────────────────────┴──────────┴──────────┴──────────┴──────────┴──────────╯
    ),

    [_RAISE] = LAYOUT_planck_grid(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          │          │          │  <|      │          │          │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     BACK_PIPE, KC_NO,     KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│  !       │  @       │  #       │  $       │  %       │          │          │  ^       │  &       │  |       │  *       │  ;       │
            KC_EXLM,   KC_AT,     KC_HASH,   KC_DLR,    KC_PERC,   KC_NO,     KC_NO,     KC_CIRC,   KC_AMPR,   KC_PIPE,   KC_ASTR,   KC_SCLN,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          │          │          │  |>      │          │          │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     FWRD_PIPE, KC_NO,     KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┴──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │  ADJUST  │          │                     │          │          │          │          │          │
            KC_NO,     KC_NO,     KC_NO,     ADJUST,    KC_TRNS,   KC_NO,     KC_NO,     KC_NO,     KC_TRNS,   KC_NO,     KC_NO,     KC_NO
        //╰──────────┴──────────┴──────────┴──────────┴──────────┴─────────────────────┴──────────┴──────────┴──────────┴──────────┴──────────╯
    ),

    [_ADJUST] = LAYOUT_planck_grid(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │  SHIFT   │  GUI     │          │          │          │  DOWN    │  RIGHT   │          │          │          │
            KC_NO,     KC_NO,     KC_LSFT,   KC_LGUI,   KC_NO,     KC_NO,     KC_NO,     KC_DOWN,   KC_RIGHT,  KC_NO,     KC_NO,     KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│  <       │  [       │  {       │  (       │          │          │          │          │  )       │  }       │  ]       │  >       │
            KC_LABK,   KC_LBRC,   KC_LCBR,   KC_LPRN,   KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_RPRN,   KC_RCBR,   KC_RBRC,   KC_RABK,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │  CTRL    │  ALT     │          │          │          │  UP      │  LEFT    │          │          │          │
            KC_NO,     KC_NO,     KC_LCTL,   KC_LALT,   KC_NO,     KC_NO,     KC_NO,     KC_UP,     KC_LEFT,   KC_NO,     KC_NO,     KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┴──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │                     │          │          │          │          │          │
            KC_NO,     KC_NO,     KC_NO,     KC_TRNS,   KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_TRNS,   KC_NO,     KC_NO,     KC_NO
        //╰──────────┴──────────┴──────────┴──────────┴──────────┴─────────────────────┴──────────┴──────────┴──────────┴──────────┴──────────╯
    ),

    [_NUM] = LAYOUT_planck_grid(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          │          │  7       │  8       │  9       │          │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_7,      KC_8,      KC_9,      KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          │          │  4       │  5       │  6       │          │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_4,      KC_5,      KC_6,      KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          │  ,       │  1       │  2       │  3       │          │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_COMMA,  KC_1,      KC_2,      KC_3,      KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┴──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │                     │  .       │  0       │          │          │          │
            KC_NO,     KC_NO,     KC_NO,     KC_TRNS,   KC_TRNS,   KC_NO,     KC_NO,     KC_DOT,    KC_0,      KC_TRNS,   KC_NO,     KC_NO
        //╰──────────┴──────────┴──────────┴──────────┴──────────┴─────────────────────┴──────────┴──────────┴──────────┴──────────┴──────────╯
    ),

    [_FUNC] = LAYOUT_planck_grid(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │  F7      │  F8      │  F9      │  F10     │          │          │          │          │          │          │          │
            KC_NO,     KC_F7,     KC_F8,     KC_F9,     KC_F10,    KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │  F4      │  F5      │  F6      │  F11     │          │          │          │          │          │          │          │
            KC_NO,     KC_F4,     KC_F5,     KC_F6,     KC_F11,    KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │  F1      │  F2      │  F3      │  F12     │          │          │          │          │          │          │          │
            KC_NO,     KC_F1,     KC_F2,     KC_F3,     KC_F12,    KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┴──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │                     │          │          │          │          │          │
            KC_NO,     KC_NO,     KC_NO,     KC_TRNS,   KC_TRNS,   KC_NO,     KC_NO,     KC_TRNS,   KC_TRNS,   KC_NO,     KC_NO,     KC_NO
        //╰──────────┴──────────┴──────────┴──────────┴──────────┴─────────────────────┴──────────┴──────────┴──────────┴──────────┴──────────╯
    ),

    [_MEDIA] = LAYOUT_planck_grid(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          │  SCREEN  │  LOUDER  │RGB BRIGHT│ RGB FAST │ BRIGHTER │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     SCREEN,    VOL_UP,    RGB_VAI,   RGB_SPI,   BRIGHTER,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          │          │  QUIETER │ RGB DIMM │ RGB SLOW │  DIMMER  │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     VOL_DOWN,  RGB_VAD,   RGB_SPD,   DIMMER,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          │          │  MUTE    │RGB ON/OFF│ RGB NEXT │          │
            KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     RECORD,    VOL_MUTE,  RGB_TOG,   RGB_NXT,   KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┴──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │  PREV    │  STOP    │                     │  PLAY    │  NEXT    │          │          │          │
            KC_NO,     KC_NO,     KC_NO,     KC_MPRV,   KC_MSTP,   KC_NO,     KC_NO,     KC_MPLY,   KC_MNXT,   KC_NO,     KC_NO,     KC_NO
        //╰──────────┴──────────┴──────────┴──────────┴──────────┴─────────────────────┴──────────┴──────────┴──────────┴──────────┴──────────╯
    ),

    [_RESET] = LAYOUT_planck_grid(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          │          │          │          │          │          │
            TO(0),     TO(0),     TO(0),     TO(0),     TO(0),     KC_NO,     KC_NO,     TO(0),     TO(0),     TO(0),     TO(0),     TO(0),
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          │          │          │          │          │          │
            TO(0),     TO(0),     TO(0),     TO(0),     TO(0),     KC_NO,     KC_NO,     TO(0),     TO(0),     TO(0),     TO(0),     TO(0),
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│BOOTLOADER│          │          │          │  EEPROM  │          │          │          │          │          │          │          │
            BOOT,      TO(0),     TO(0),     TO(0),     EE_CLR,    KC_NO,     KC_NO,     TO(0),     TO(0),     TO(0),     TO(0),     TO(0),
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┴──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │                     │          │          │          │          │          │
            KC_NO,     KC_NO,     KC_NO,     TO(0),     TO(0),     KC_NO,     KC_NO,     TO(0),     TO(0),     KC_NO,     KC_NO,     KC_NO
        //╰──────────┴──────────┴──────────┴──────────┴──────────┴─────────────────────┴──────────┴──────────┴──────────┴──────────┴──────────╯
    ),

};

// COMBOS

enum combos {
    MEDIA = 0,
    ESC,
    NUM,
    DEL,
    FUNC,
    TAB,
    SHORTCUTS,
    L_SUPER,
    R_SUPER,
    L_GUI,
    R_GUI,
    L_ALT,
    R_ALT,
    TO_RESET,
};

const uint16_t PROGMEM media_combo[]        = { KC_W, KC_F, KC_P,                       COMBO_END};
const uint16_t PROGMEM esc_combo[]          = { KC_W, KC_F,                             COMBO_END};
const uint16_t PROGMEM num_combo[]          = { KC_X, KC_C,                             COMBO_END};
const uint16_t PROGMEM del_combo[]          = { KC_X, KC_C, KC_D,                       COMBO_END};
const uint16_t PROGMEM func_combo[]         = { KC_L, KC_U, KC_Y,                       COMBO_END};
const uint16_t PROGMEM tab_combo[]          = { KC_U, KC_Y,                             COMBO_END};
const uint16_t PROGMEM shortcuts_combo[]    = { KC_COMM, KC_DOT,                        COMBO_END};
const uint16_t PROGMEM l_super_combo[]      = { KC_R, KC_S, KC_T,                       COMBO_END};
const uint16_t PROGMEM r_super_combo[]      = { KC_N, KC_E, KC_I,                       COMBO_END};
const uint16_t PROGMEM l_gui_combo[]        = { KC_P, KC_B,                             COMBO_END};
const uint16_t PROGMEM r_gui_combo[]        = { KC_J, KC_L,                             COMBO_END};
const uint16_t PROGMEM l_alt_combo[]        = { KC_D, KC_V,                             COMBO_END};
const uint16_t PROGMEM r_alt_combo[]        = { KC_K, KC_H,                             COMBO_END};
const uint16_t PROGMEM reset_combo[]        = { KC_Q, KC_W, KC_F, KC_U, KC_Y, KC_ENTER, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    [MEDIA]         = COMBO(media_combo,        MO(_FUNC)),
    [ESC]           = COMBO(esc_combo,          KC_ESC),
    [NUM]           = COMBO(num_combo,          MO(_NUM)),
    [TAB]           = COMBO(tab_combo,          KC_TAB),
    [FUNC]          = COMBO(func_combo,         MO(_FUNC)),
    [DEL]           = COMBO(del_combo,          KC_DEL),
    [SHORTCUTS]     = COMBO(shortcuts_combo,    OSM(MOD_LCTL)),
    [L_SUPER]       = COMBO(l_super_combo,      OSM(MOD_LGUI)),
    [R_SUPER]       = COMBO(r_super_combo,      OSM(MOD_LGUI)),
    [L_GUI]         = COMBO(l_gui_combo,        OSM(MOD_LGUI)),
    [R_GUI]         = COMBO(r_gui_combo,        OSM(MOD_RGUI)),
    [L_ALT]         = COMBO(l_alt_combo,        OSM(MOD_LALT)),
    [R_ALT]         = COMBO(r_alt_combo,        OSM(MOD_RALT)),
    [TO_RESET]      = COMBO(reset_combo,        TO(_RESET)),
};

// MACROS

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case JS_EQUALS:
            if (record->event.pressed) {
                SEND_STRING("===");
            }
            break;

        case FWRD_ARO:
            if (record->event.pressed) {
                SEND_STRING("->");
            }
            break;

        case FAT_ARO:
            if (record->event.pressed) {
                SEND_STRING("=>");
            }
            break;

        case SQUIG_ARO:
            if (record->event.pressed) {
                SEND_STRING("~>");
            }
            break;

        case BACK_PIPE:
            if (record->event.pressed) {
                SEND_STRING("<|");
            }
            break;

        case FWRD_PIPE:
            if (record->event.pressed) {
                SEND_STRING("|>");
            }
            break;

        case RGB_SLD:
            if (rawhid_state.rgb_control) {
                return false;
            }
            if (record->event.pressed) {
                rgblight_mode(1);
            }
            return false;
    }
    return true;
}

// AUDIO

#ifdef AUDIO_ENABLE
bool muse_mode = false;
uint8_t last_muse_note = 0;
uint16_t muse_counter = 0;
uint8_t muse_offset = 70;
uint16_t muse_tempo = 50;

void encoder_update(bool clockwise) {
    if (muse_mode) {
        if (IS_LAYER_ON(_RAISE)) {
            if (clockwise) {
                muse_offset++;
            } else {
                muse_offset--;
            }
        } else {
            if (clockwise) {
                muse_tempo+=1;
            } else {
                muse_tempo-=1;
            }
        }
    } else {
        if (clockwise) {
#ifdef MOUSEKEY_ENABLE
            register_code(KC_MS_WH_DOWN);
            unregister_code(KC_MS_WH_DOWN);
#else
            register_code(KC_PGDN);
            unregister_code(KC_PGDN);
#endif
        } else {
#ifdef MOUSEKEY_ENABLE
            register_code(KC_MS_WH_UP);
            unregister_code(KC_MS_WH_UP);
#else
            register_code(KC_PGUP);
            unregister_code(KC_PGUP);
#endif
        }
    }
}

void matrix_scan_user(void) {
#ifdef AUDIO_ENABLE
    if (muse_mode) {
        if (muse_counter == 0) {
            uint8_t muse_note = muse_offset + SCALE[muse_clock_pulse()];
            if (muse_note != last_muse_note) {
                stop_note(compute_freq_for_midi_note(last_muse_note));
                play_note(compute_freq_for_midi_note(muse_note), 0xF);
                last_muse_note = muse_note;
            }
        }
        muse_counter = (muse_counter + 1) % muse_tempo;
    }
#endif
}

bool music_mask_user(uint16_t keycode) {
    switch (keycode) {
        case RAISE:
        case LOWER:
            return false;
        default:
            return true;
    }
}
#endif

uint16_t layer_state_set_user(uint16_t state) {
    return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}

