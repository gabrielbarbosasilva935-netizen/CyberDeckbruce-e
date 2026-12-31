#include "core/powerSave.h"
#include "hal/device.h"
#include "hal/inputs/buttons.h"
#include <interface.h>

// Botoes ligados entre o GPIO e o GND
#define UP_BTN 38
#define DW_BTN 39
#define L_BTN 40
#define R_BTN 41
#define SEL_BTN 42

static DeviceButtons buttonsCfg() { return DeviceButtons{L_BTN, R_BTN, UP_BTN, DW_BTN, SEL_BTN}; }

void _setup_gpio() {
    // Barramento dos radios: sck, miso, mosi, cs, gdo0/ce, gdo2
    bruceConfigPins.CC1101_bus = {
        (gpio_num_t)18, (gpio_num_t)16, (gpio_num_t)17, (gpio_num_t)15, (gpio_num_t)7, GPIO_NUM_NC
    };
    bruceConfigPins.NRF24_bus = {
        (gpio_num_t)18, (gpio_num_t)16, (gpio_num_t)17, (gpio_num_t)5, (gpio_num_t)4
    };
    bruceConfigPins.i2c_bus = {(gpio_num_t)47, (gpio_num_t)48}; // sda, scl
    bruceConfigPins.rotation = 1;

    hal_buttons_init(buttonsCfg(), 5);
}

void _post_setup_gpio() {}

void _setBrightness(uint8_t brightval) {} // luz de fundo ligada direto

void InputHandler(void) { hal_buttons_poll_5(buttonsCfg()); }

void powerOff() {}

void checkReboot() {}
