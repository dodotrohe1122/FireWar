#include <Arduino.h>
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#include "screen.h"

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

// OLED SPI GPIO
#define OLED_SCK   18
#define OLED_MOSI  23
#define OLED_DC    33
#define OLED_RESET 32
#define OLED_CS    19

Adafruit_SSD1306 display(
    SCREEN_WIDTH,
    SCREEN_HEIGHT,
    &SPI,
    OLED_DC,
    OLED_RESET,
    OLED_CS
);

static bool oledReady = false;


// ===================================
// KHOI TAO OLED
// ===================================

bool screenInit() {

    SPI.begin(
        OLED_SCK,
        -1,
        OLED_MOSI,
        OLED_CS
    );

    if (!display.begin(SSD1306_SWITCHCAPVCC)) {
        oledReady = false;
        return false;
    }

    oledReady = true;

    display.clearDisplay();
    display.setTextColor(SSD1306_WHITE);
    display.setTextSize(1);

    display.setCursor(10, 15);
    display.println("FIRE ALARM SYSTEM");

    display.setCursor(25, 35);
    display.println("SYSTEM STARTING");

    display.display();

    return true;
}


// ===================================
// HIEN THI DU LIEU CAM BIEN
// ===================================

void screenShowData(
    float temperature,
    int smokeValue,
    bool flameDetected,
    float coValue,
    float rorTemp,
    float rorMQ2,
    const char* status,
    bool fireDetected
) {

    if (!oledReady) return;

    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);

    // TIEU DE
    display.setCursor(10, 0);
    display.println("FIRE ALARM SYSTEM");

    display.drawLine(0, 10, 127, 10, SSD1306_WHITE);

    // NHIET DO VA CO
    display.setCursor(0, 12);
    display.print("TEM: ");
    display.print(temperature, 2);
    display.print("C");

    display.setCursor(78, 12);
    display.print("MQ-7:");
    display.print(coValue, 1);

    // KHOI VA LUA
    display.setCursor(0, 22);
    display.print("MQ-2: ");
    display.print(smokeValue);

    display.setCursor(78, 22);
    display.print("FLM:");
    display.print(flameDetected ? "YES" : "NO");

    // RATE OF RISE TEMPERATURE
    display.setCursor(0, 32);
    display.print("dT: ");
    display.print(rorTemp, 2);

    // RATE OF RISE MQ2
    display.setCursor(0, 42);
    display.print("dMQ2: ");
    display.print(rorMQ2, 2);

    // TRANG THAI
    display.drawLine(0, 53, 127, 53, SSD1306_WHITE);

    display.setCursor(0, 55);

    if (fireDetected) {
        display.print("! FIRE WARNING !");
    } else {
        display.print("STATUS: ");
        display.print(status);
    }

    display.display();
}


// ===================================
// HIEN THI LOI OLED
// ===================================

void screenShowError(const char* message) {

    if (!oledReady) return;

    display.clearDisplay();

    display.setTextSize(1);
    display.setCursor(0, 10);

    display.setTextColor(SSD1306_WHITE);

    display.println("OLED ERROR:");
    display.println(message);

    display.display();
}