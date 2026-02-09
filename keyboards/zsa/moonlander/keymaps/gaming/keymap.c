#include QMK_KEYBOARD_H
#include "version.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

#define B_GUI LGUI_T(KC_B)
#define J_GUI LGUI_T(KC_J)
#define G_GUI LGUI_T(KC_G)
#define M_GUI LGUI_T(KC_M)
#define V_ALT LALT_T(KC_V)
#define K_ALT LALT_T(KC_K)
#define OSM_CTL OSM(MOD_LCTL)
#define OSM_SFT OSM(MOD_LSFT)
#define OSM_GUI OSM(MOD_LGUI)
#define OSM_ALT OSM(MOD_LALT)
#define SPC_RAISE LT(_RAISE, KC_SPACE)
#define SCREEN LGUI(LSFT(KC_4))
#define RECORD LGUI(LSFT(KC_5))
#define VOL_UP KC_AUDIO_VOL_UP
#define VOL_DOWN KC_AUDIO_VOL_DOWN
#define VOL_MUTE KC_AUDIO_MUTE
#define BRIGHTER KC_BRIGHTNESS_UP
#define DIMMER KC_BRIGHTNESS_DOWN
#define RGB_NXT RGB_MODE_FORWARD
#define BOOT QK_BOOTLOADER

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

enum keyboard_layers {
    _BASE,
    _LOWER,
    _RAISEs
    _ADJUST,
    _NUM,
    _GAMING,
    _FUNC,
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
    [_BASE] = LAYOUT_moonlander(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│  ESC     │  1       │  2       │  3       │  4       │  5       │          ││          │  6       │  7       │  8       │  9       │  0       │          │
            KC_ESC,    KC_1,      KC_2,      KC_3,      KC_4,      KC_5,      KC_NO,      KC_NO,     KC_6,      KC_7,      KC_8,      KC_9,      KC_0,      KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│  TAB     │  Q       │  W       │  F       │  P       │  B       │          ││          │  J       │  L       │  U       │  Y       │  BSPC    │  BSPC    │
            KC_TAB,    KC_Q,      KC_W,      KC_F,      KC_P,      KC_B,      KC_NO,      KC_NO,     KC_J,      KC_L,      KC_U,      KC_Y,      KC_BSPC,   KC_BSPC,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │  A       │  R       │  S       │  T       │  G       │          ││          │  M       │  N       │  E       │  I       │  O       │          │
            KC_NO,     KC_A,      KC_R,      KC_S,      KC_T,      G_GUI,     KC_NO,      KC_NO,     M_GUI,     KC_N,      KC_E,      KC_I,      KC_O,      KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│  SHIFT   │  Z       │  X       │  C       │  D       │  V       │                      │  K       │  H       │  ,       │  .       │  ENTER   │          │
            KC_LSFT,   KC_Z,      KC_X,      KC_C,      KC_D,      V_ALT,                            K_ALT,     KC_H,      KC_COMM,   KC_DOT,    KC_ENT,    KC_NO,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╭─────────╮╭─────────╮╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│  CTRL    │  SUPER   │  ALT     │          │  LOWER   │           │         ││  GAMING │           │  RAISE   │          │          │          │          │
            KC_LCTL,   KC_LGUI,   KC_LALT,   KC_NO,    MO(_LOWER),             KC_NO,   TO(_GAMING),            SPC_RAISE, KC_NO,     KC_NO,     KC_NO,     KC_NO,
        //╰──────────┴──────────┴──────────┴──────────┼──────────┼──────────┬┴─────────╮╭─────────┴┬──────────┼──────────┼──────────┴──────────┴──────────┴──────────╯
        //                                            │  CTRL    │          │          ││          │  DELETE  │  SHIFT   │
                                                        OSM_CTL,   KC_NO,     KC_NO,      KC_NO,     KC_DEL,    OSM_SFT
        //                                            ╰──────────┴──────────┴──────────╯╰──────────┴──────────┴──────────╯
    ),
    [_LOWER] = LAYOUT_moonlander(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_TRNS,    KC_TRNS,   KC_NO,     JS_EQUALS, KC_TRNS,   KC_DQUO,   KC_NO,     KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_QUES,   KC_TILD,   KC_UNDS,   KC_MINUS,  KC_BSLS,   KC_TRNS,    KC_TRNS,   KC_SLASH,  KC_EQUAL,  KC_PLUS,   KC_QUOTE,  KC_COLN,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │                      │          │          │          │          │          │          │
            KC_TRNS,   KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,                            FWRD_ARO,  FAT_ARO,   SQUIG_ARO, KC_GRAVE,  KC_NO,     KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╭─────────╮╭─────────╮╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │           │         ││         │           │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,              KC_TRNS,    KC_TRNS,             MO(_ADJUST),KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //╰──────────┴──────────┴──────────┴──────────┼──────────┼──────────┬┴─────────╮╭─────────┴┬──────────┼──────────┼──────────┴──────────┴──────────┴──────────╯
        //                                            │          │          │          ││          │          │          │
                                                        OSM_CTL,   KC_TRNS,   KC_TRNS,    KC_NO,     KC_TRNS,   OSM_SFT
        //                                            ╰──────────┴──────────┴──────────╯╰──────────┴──────────┴──────────╯
    ),
    [_RAISE] = LAYOUT_moonlander(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_TRNS,    KC_TRNS,   KC_NO,     KC_NO,     BACK_PIPE, KC_NO,     KC_NO,     KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_EXLM,   KC_AT,     KC_HASH,   KC_DLR,    KC_PERC,   KC_TRNS,    KC_TRNS,   KC_CIRC,   KC_AMPR,   KC_PIPE,   KC_ASTR,   KC_SCLN,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │                      │          │          │          │          │          │          │
            KC_TRNS,   KC_NO,     KC_NO,     KC_NO,     KC_NO,     KC_NO,                            KC_NO,     KC_NO,     FWRD_PIPE, KC_NO,     KC_NO,     KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╭─────────╮╭─────────╮╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │           │         ││         │           │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,  MO(_ADJUST),           KC_TRNS,    KC_TRNS,              KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //╰──────────┴──────────┴──────────┴──────────┼──────────┼──────────┬┴─────────╮╭─────────┴┬──────────┼──────────┼──────────┴──────────┴──────────┴──────────╯
        //                                            │          │          │          ││          │          │          │
                                                        OSM_CTL,   KC_TRNS,   KC_TRNS,    KC_NO,     KC_TRNS,   OSM_SFT
        //                                            ╰──────────┴──────────┴──────────╯╰──────────┴──────────┴──────────╯
    ),
    [_ADJUST] = LAYOUT_moonlander(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_NO,     KC_NO,     KC_NO,     KC_LSFT,   KC_LGUI,   KC_TRNS,    KC_TRNS,   KC_DOWN,   KC_RIGHT,  KC_NO,     KC_NO,     KC_BSPC,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_LABK,   KC_LBRC,   KC_LCBR,   KC_LPRN,   KC_NO,     KC_TRNS,    KC_TRNS,   KC_NO,     KC_RPRN,   KC_RCBR,   KC_RBRC,   KC_RABK,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │                      │          │          │          │          │          │          │
            KC_TRNS,   KC_NO,     KC_NO,     KC_NO,     KC_LCTL,   KC_LALT,                          KC_UP,     KC_LEFT,   KC_NO,     KC_NO,     KC_NO,     KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╭─────────╮╭─────────╮╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │           │         ││         │           │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,              KC_TRNS,    KC_TRNS,              KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //╰──────────┴──────────┴──────────┴──────────┼──────────┼──────────┬┴─────────╮╭─────────┴┬──────────┼──────────┼──────────┴──────────┴──────────┴──────────╯
        //                                            │          │          │          ││          │          │          │
                                                        KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_NO,     KC_TRNS,   KC_TRNS
        //                                            ╰──────────┴──────────┴──────────╯╰──────────┴──────────┴──────────╯
    ),
    [_NUM] = LAYOUT_moonlander(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS ,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_7,      KC_8,      KC_9,      KC_TRNS,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_TRNS,   KC_TRNS,   KC_4,      KC_5,      KC_6,      KC_TRNS,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │                      │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,                          KC_COMMA,  KC_1,      KC_2,      KC_3,      KC_TRNS,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╭─────────╮╭─────────╮╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │           │         ││         │           │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,              KC_TRNS,    KC_TRNS,              KC_0,      KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //╰──────────┴──────────┴──────────┴──────────┼──────────┼──────────┬┴─────────╮╭─────────┴┬──────────┼──────────┼──────────┴──────────┴──────────┴──────────╯
        //                                            │          │          │          ││          │          │          │
                                                        KC_F12,    KC_TRNS,   KC_TRNS,    KC_NO,     KC_TRNS,   KC_DOT
        //                                            ╰──────────┴──────────┴──────────╯╰──────────┴──────────┴──────────╯
    ),
    [_GAMING] = LAYOUT_moonlander(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_ESC,    KC_1,      KC_2,      KC_3,      KC_4,      KC_5,      KC_TRNS,    KC_TRNS,   KC_6,      KC_7,      KC_8,      KC_9,      KC_0,      KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TAB,    KC_Q,      KC_W,      KC_E,      KC_R,      KC_T,      KC_TRNS,    KC_TRNS,   KC_Y,      KC_U,      KC_I,      KC_O,      KC_P,      KC_BSPC,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_A,      KC_S,      KC_D,      KC_F,      KC_G,      KC_TRNS,    KC_TRNS,   KC_H,      KC_J,      KC_K,      KC_L,      KC_SCLN,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │                      │          │          │          │          │          │          │
            KC_LSFT,   KC_Z,      KC_X,      KC_C,      KC_V,      KC_B,                             KC_N,      KC_M,      KC_COMM,   KC_DOT,    KC_ENTER,  KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╭─────────╮╭─────────╮╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │           │         ││         │           │          │          │          │          │          │
            KC_LCTL,   KC_LGUI,   KC_LALT,   KC_TRNS,   KC_SPACE,             MO(_FUNC),  KC_TRNS,              KC_SPACE,  KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //╰──────────┴──────────┴──────────┴──────────┼──────────┼──────────┬┴─────────╮╭─────────┴┬──────────┼──────────┼──────────┴──────────┴──────────┴──────────╯
        //                                            │          │          │          ││          │          │          │
                                                        KC_TRNS,   KC_TRNS,   KC_TRNS,    TO(_BASE), KC_TRNS,   KC_TRNS
        //                                            ╰──────────┴──────────┴──────────╯╰──────────┴──────────┴──────────╯
    ),
    [_FUNC] = LAYOUT_moonlander(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_F1,     KC_F2,     KC_F3,     KC_F4,     KC_F5,     KC_TRNS,    KC_TRNS,   KC_F6,     KC_F7,     KC_F8,     KC_F9,     KC_F10,    KC_F11,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_TRNS,   SCREEN,    VOL_UP,    RGB_VAI,   RGB_SPI,   BRIGHTER,  KC_F12,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_TRNS,   KC_NO,     VOL_DOWN,  RGB_VAD,   RGB_SPD,   DIMMER,    KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │                      │          │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,                          RECORD,    VOL_MUTE,  RGB_TOG,   RGB_NXT,   KC_NO,     KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╭─────────╮╭─────────╮╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │           │         ││         │           │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_MPRV,              KC_TRNS,    KC_TRNS,              KC_MNXT,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //╰──────────┴──────────┴──────────┴──────────┼──────────┼──────────┬┴─────────╮╭─────────┴┬──────────┼──────────┼──────────┴──────────┴──────────┴──────────╯
        //                                            │          │          │          ││          │          │          │
                                                        KC_MSTP,   KC_TRNS,   KC_TRNS,    KC_NO,     KC_TRNS,   KC_MPLY
        //                                            ╰──────────┴──────────┴──────────╯╰──────────┴──────────┴──────────╯
    ),
    [_RESET] = LAYOUT_moonlander(
        //╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮╭──────────┬──────────┬──────────┬──────────┬──────────┬──────────┬──────────╮
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE),  TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE),
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE),  TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE),
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │          ││          │          │          │          │          │          │          │
            TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE),  TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE), TO(_BASE),
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │          │                      │          │          │          │          │          │          │
            KC_TRNS,   QK_BOOT,   KC_TRNS,   KC_TRNS,   KC_TRNS,   EE_CLR,                           KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //├──────────┼──────────┼──────────┼──────────┼──────────┼──────────╯╭─────────╮╭─────────╮╰──────────┼──────────┼──────────┼──────────┼──────────┼──────────┤
        //│          │          │          │          │          │           │         ││         │           │          │          │          │          │          │
            KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,              KC_TRNS,    KC_TRNS,              KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,   KC_TRNS,
        //╰──────────┴──────────┴──────────┴──────────┼──────────┼──────────┬┴─────────╮╭─────────┴┬──────────┼──────────┼──────────┴──────────┴──────────┴──────────╯
        //                                            │          │          │          ││          │          │          │
                                                        KC_TRNS,   KC_TRNS,   KC_TRNS,    KC_NO,     KC_TRNS,   KC_TRNS
        //                                            ╰──────────┴──────────┴──────────╯╰──────────┴──────────┴──────────╯
    ),
};

// COMBOS

enum combos {
    MEDIA_ESC = 0,
    NUM_TAB,
    FUNC_DEL,
    SHORTCUTS,
    LEFT_GUI,
    RIGHT_GUI,
    LEFT_ALT,
    RIGHT_ALT,
    TO_RESET,
};

const uint16_t PROGMEM media_esc_combo[] = { KC_W, KC_F, COMBO_END};
const uint16_t PROGMEM num_tab_combo[] = { KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM func_del_combo[] = { KC_U, KC_Y, COMBO_END};
const uint16_t PROGMEM shortcuts_combo[] = { KC_COMM, KC_DOT, COMBO_END};
const uint16_t PROGMEM left_gui_combo[] = { KC_P, KC_B, COMBO_END};
const uint16_t PROGMEM right_gui_combo[] = { KC_J, KC_L, COMBO_END};
const uint16_t PROGMEM left_alt_combo[] = { KC_D, KC_V, COMBO_END};
const uint16_t PROGMEM right_alt_combo[] = { KC_K, KC_H, COMBO_END};
const uint16_t PROGMEM reset_combo[] = { KC_R, KC_S, KC_T, KC_N, KC_E, KC_I, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    [MEDIA_ESC] = COMBO(media_esc_combo, LT(_FUNC, KC_ESC)),
    [NUM_TAB] = COMBO(num_tab_combo, LT(_NUM, KC_TAB)),
    [FUNC_DEL] = COMBO(func_del_combo, LT(_FUNC, KC_DEL)),
    [SHORTCUTS] = COMBO(shortcuts_combo, OSM(MOD_LCTL)),
    [LEFT_GUI] = COMBO(left_gui_combo, OSM(MOD_LGUI)),
    [RIGHT_GUI] = COMBO(right_gui_combo, OSM(MOD_RGUI)),
    [LEFT_ALT] = COMBO(left_alt_combo, OSM(MOD_LALT)),
    [RIGHT_ALT] = COMBO(right_alt_combo, OSM(MOD_RALT)),
    [TO_RESET] = COMBO(reset_combo, TO(_RESET)),
};

// COMBOS

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case QK_MODS ... QK_MODS_MAX:
            // Mouse and consumer keys (volume, media) with modifiers work inconsistently across operating systems,
            // this makes sure that modifiers are always applied to the key that was pressed.
            if (IS_CONSUMER_KEYCODE(QK_MODS_GET_BASIC_KEYCODE(keycode))) {
                if (record->event.pressed) {
                    add_mods(QK_MODS_GET_MODS(keycode));
                    send_keyboard_report();
                    wait_ms(2);
                    register_code(QK_MODS_GET_BASIC_KEYCODE(keycode));
                    return false;
                } else {
                    wait_ms(2);
                    del_mods(QK_MODS_GET_MODS(keycode));
                }
            }
            break;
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

// RGB

extern rgb_config_t rgb_matrix_config;

RGB hsv_to_rgb_with_value(HSV hsv) {
    RGB rgb = hsv_to_rgb( hsv );
    float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
    return (RGB){ f * rgb.r, f * rgb.g, f * rgb.b };
}

void keyboard_post_init_user(void) {
    rgb_matrix_enable();
}

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
    [5] = { {43,250,255}, {43,250,255}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {188,255,240}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {188,255,240}, {43,250,255}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {188,255,240}, {188,255,240}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {0,255,255}, {188,255,240}, {43,250,255}, {188,255,240}, {188,255,240}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {188,255,240}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {43,250,255}, {188,255,240}, {188,255,240}, {188,255,240}, {43,250,255}, {43,250,255}, {0,255,255}, {43,250,255} },

    [7] = { {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255}, {0,255,255} },

};

void set_layer_color(int layer) {
    for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
        HSV hsv = {
            .h = pgm_read_byte(&ledmap[layer][i][0]),
            .s = pgm_read_byte(&ledmap[layer][i][1]),
            .v = pgm_read_byte(&ledmap[layer][i][2]),
        };
        if (!hsv.h && !hsv.s && !hsv.v) {
            rgb_matrix_set_color( i, 0, 0, 0 );
        } else {
            RGB rgb = hsv_to_rgb_with_value(hsv);
            rgb_matrix_set_color(i, rgb.r, rgb.g, rgb.b);
        }
    }
}

bool rgb_matrix_indicators_user(void) {
    if (rawhid_state.rgb_control) {
        return false;
    }
    if (!keyboard_config.disable_layer_led) {
        switch (biton32(layer_state)) {
            case 5:
                set_layer_color(5);
                break;
            case 7:
                set_layer_color(7);
                break;
            default:
                if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
                    rgb_matrix_set_color_all(0, 0, 0);
                }
        }
    } else {
        if (rgb_matrix_get_flags() == LED_FLAG_NONE) {
            rgb_matrix_set_color_all(0, 0, 0);
        }
    }

    return true;
}
