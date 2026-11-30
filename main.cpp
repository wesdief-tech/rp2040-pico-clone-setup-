#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

// ==================== EINSTELLUNGEN ====================
#define NEO_PIN     23        // laut Pinout GPIO23, bei Misserfolg anpassen
#define NEO_COUNT   1
#define HELLIGKEIT  60        // 0 bis 255
const unsigned long Delay1 = 700;   // Zeit pro Farbe in ms
// =======================================================

// NEO_GRB für WS2812. Bei Farbfehlern NEO_RGB probieren,
// bei SK6812-RGBW stattdessen NEO_GRBW
Adafruit_NeoPixel pixel(NEO_COUNT, NEO_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  Serial.begin(115200);
  pixel.begin();
  pixel.setBrightness(HELLIGKEIT);
  pixel.clear();
  pixel.show();
}

void loop() {
  const uint32_t farben[] = {
    pixel.Color(255, 0, 0),
    pixel.Color(0, 255, 0),
    pixel.Color(0, 0, 255),
    pixel.Color(255, 255, 255)
  };
  for (uint32_t f : farben) {
    pixel.setPixelColor(0, f);
    pixel.show();                 // ohne show() leuchtet nichts
    Serial.println(f, HEX);
    delay(Delay1);
  }
}