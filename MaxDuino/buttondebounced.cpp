#include <Arduino.h>
#include "buttondebounced.h"


/// @brief  class constructor
/// @param  
 ButtonDebounced::ButtonDebounced( uint8_t pin, unsigned long debounce )
{
    ioPin = pin;
    lastState  = HIGH;
    pressed = false;
    longPress = false;
    lastDebounce = 0;
    buttonState = HIGH;
    debouncePeriod = debounce;
}

void ButtonDebounced::Debounce() 
{
    int reading = digitalRead( ioPin );

    // if switch changed, reset debounce timer 
    if ( reading != lastState ) {
        lastDebounce = millis();
    }

    // 
    if ( ( millis() - lastDebounce ) > debouncePeriod ) {

        // if state has changed 
        if ( reading != buttonState )  { // state changed vs last state and stayed consistently within debounce period
            Serial.printf( "Pin %d Checking for press %lu last debounce %lu, current button state: %d, pin reading: %d  last button state: %d long press: %d\n", ioPin, millis(),  lastDebounce,  buttonState, lastState, longPress);
            buttonState = reading;
        }
    }

    // store state for next iteration
    lastState  = reading;
}

//
bool ButtonDebounced::ButtonPressed()
{
    return ( buttonState == LOW );
}


bool ButtonDebounced::ButtonLongPressed()
{
    return longPress;
}