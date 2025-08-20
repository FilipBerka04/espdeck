#include "EspDeck.h"
static const uint8_t buttonNumber = 12;
static const uint8_t buttonPins[] = {
  1, 2, 5, 4, 6, 7, 8, 13, 14, 38, 39, 40
};

static const keyCombo_t buttonActions[] = {
  {3, {KEY_LEFT_GUI, KEY_LEFT_SHIFT, 's'}}
};

EspDeck* klawiaturka;

void setup() {
  klawiaturka = new EspDeck(buttonNumber, buttonPins);
  klawiaturka->setButtonAction(0, buttonActions[0].size, buttonActions[0].keys);
}

void loop() {
  klawiaturka->update();
  delay(10);
} 