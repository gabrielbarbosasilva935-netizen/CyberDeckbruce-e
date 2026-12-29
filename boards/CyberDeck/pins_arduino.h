#pragma once
// CyberDeck - ESP32-S3 N16R8 - ST7735 1.8" 128x160
#define TFT_SCK 12
#define TFT_MOSI 11
#define TFT_CS 10
#define TFT_DC 9
#define TFT_RST 8
#define TFT_BL -1

// Arduino core default peripheral aliases
#ifdef __cplusplus
#ifndef SDA
#define SDA 47
#endif
#ifndef SCL
#define SCL 48
#endif
#ifndef SCK
#define SCK TFT_SCK
#endif
#ifndef MISO
#define MISO CC1101_MISO
#endif
#ifndef MOSI
#define MOSI TFT_MOSI
#endif
#ifndef SS
#define SS TFT_CS
#endif
#endif

#define CC1101_SCK 18
#define CC1101_MOSI 17
#define CC1101_MISO 16
#define CC1101_CS 15
#define CC1101_GDO0 7

#define NRF24_SCK 18
#define NRF24_MOSI 17
#define NRF24_MISO 16
#define NRF24_CSN 5
#define NRF24_CE 4
#define NRF24_IRQ 6

#define BTN_UP 38
#define BTN_DOWN 39
#define BTN_LEFT 40
#define BTN_RIGHT 41
#define BTN_OK 42
#define BTN_BACK -1
