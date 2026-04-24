#include <FastLED.h>
#define LED_PIN 38    // 你的信号脚 DI
#define NUM_LEDS 48

CRGB leds[NUM_LEDS];

void setup(){
  // 关键：WS2815 单端单线写法
  FastLED.addLeds<WS2812B, LED_PIN, GRB>(leds, NUM_LEDS);
  FastLED.setBrightness(30);
}

void loop(){
  fill_solid(leds, NUM_LEDS, CRGB::Red);
  FastLED.show();
  delay(800);
  fill_solid(leds, NUM_LEDS, CRGB::Green);
  FastLED.show();
  delay(800);
}