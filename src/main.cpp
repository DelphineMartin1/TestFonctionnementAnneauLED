#include <Arduino.h>
#include "Adafruit_NeoPixel.h"

void setup() {
  Serial.begin(115200);
  
  Adafruit_NeoPixel pixel = Adafruit_NeoPixel(35, 17, NEO_GRB + NEO_KHZ800);
  pixel.setBrightness(10);
  pixel.begin();

  pixel.clear();

  for(int i=0; i<35; i++) {

    pixel.setPixelColor(i, pixel.Color(153, 0, 153));

  }
  pixel.show();

  return;
}

void loop() { 

}
