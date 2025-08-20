#include "EspDeck.h"
static const uint8_t buttonNumber = 12;
static const uint8_t buttonPins[] = {
  1, 2, 5, 4, 6, 7, 8, 13, 14, 38, 39, 40
};

EspDeck* klawiaturka;


void setup() {
  Serial.begin(115200);
  klawiaturka = new EspDeck(buttonNumber, buttonPins);
  uint8_t action[] = {KEY_LEFT_GUI, KEY_LEFT_SHIFT, 's'};
  klawiaturka->setButtonAction(0, 3, action);
}

void loop() {
  klawiaturka->update();
  delay(10);
} 