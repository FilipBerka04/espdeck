#include "class/hid/hid_device.h"
#include <stdint.h>
#include "EspDeck.h"


//  This shit needs to be here, don't ask why, I don't know
USBHIDKeyboard kbd;

//*****************************************
//****************ESPDECK******************
//*****************************************


EspDeck::EspDeck(uint8_t n, const uint8_t* pins) : buttonsNumber(n){
  this->buttons = new Button*[n];
  if(this->buttons == nullptr){
    Serial.println("Error: not enough memory!");
    exit(1);
  }

  for(int i = 0; i < n; i++){
    buttons[i] = new Button(pins[i]);
    if(buttons[i] == nullptr){
      Serial.println("Error: not enough memory!");
      exit(1);
    }
  }

  USB.begin();
  kbd.begin();
}


void EspDeck::update(){
  for(int i = 0; i < buttonsNumber; i++){
    buttons[i]->read();
    if(buttons[i]->gotPressed())
      buttons[i]->action();
  }
}

void EspDeck::setButtonAction(uint8_t i, uint8_t n, const uint8_t *ks){
  buttons[i]->setKeys(n, ks);
}



//*****************************************
//****************BUTTONS******************
//*****************************************

Button::Button(uint8_t pin) : pin(pin), prev(HIGH), curr(HIGH), keysNumber(0), keys(nullptr){
  pinMode(pin, INPUT);
};


void Button::read(){
  prev = curr;
  curr = digitalRead(pin);
}

bool Button::gotPressed() const{
  if(prev == HIGH && curr == LOW)
    return true;
  return false;
}

bool Button::gotReleased() const{
  if(prev == LOW && curr == HIGH)
    return true;
  return false;
}

void Button::action() const{
  for(int i = 0; i < keysNumber; i++)
    kbd.press(keys[i]);
  for(int i = keysNumber - 1; i >=0; i--)
    kbd.release(keys[i]);

}

void Button::setKeys(uint8_t n, const uint8_t *ks){
  keysNumber = n;
  if(keys != nullptr)
    delete keys;
  keys = new uint8_t[n];
  if(keys == nullptr){
    Serial.println("Error: not enough memory!");
    exit(1);
  }
  for(int i = 0; i < n; i++)
    keys[i] = ks[i];
}