#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

#define NEO_PIN     23        // laut Pinout GPIO23, bei Misserfolg anpassen
#define NEO_COUNT   1
#define HELLIGKEIT  60        // 0 bis 255
const unsigned long Delay1 = 700;  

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
    pixel.show();            
    Serial.println(f, HEX);
    delay(Delay1);
  }
}


/* [env:yd_rp2040]
platform = https://github.com/maxgerhardt/platform-raspberrypi.git
board = vccgnd_yd_rp2040
framework = arduino
board_build.core = earlephilhower
monitor_speed = 115200
lib_deps = adafruit/Adafruit NeoPixel
upload_protocol = mbed */



// code by Claude Sonnet 5.5, issues may accure. testet and working in "vs code-platformIO" 30.11.2026 
