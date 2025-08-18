#include <stdint.h>
#include "EspDeck.h"


//  This shit needs to be here, don't ask why, I don't know
USBHIDKeyboard kbd;

//*****************************************
//****************ESPDECK******************
//*****************************************


EspDeck::EspDeck(uint8_t n, const uint8_t* pins) : buttonsNumber(n){
  this->buttons = new Button*[n];
  for(int i = 0; i < n; i++)
    buttons[i] = new Button(pins[i]);
  USB.begin();
  kbd.begin();
}


void EspDeck::update(){
  for(int i = 0; i < buttonsNumber; i++){
    buttons[i]->read();
    if(buttons[i]->gotPressed())
      buttons[i]->press();
  }
}




//*****************************************
//****************BUTTONS******************
//*****************************************

Button::Button(uint8_t pin) : pin(pin), prev(HIGH), curr(HIGH){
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

void Button::press() const{
  kbd.write('a');
}