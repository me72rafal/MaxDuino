#ifndef BUTTONDEBOUNCED_H_INCLUDED
#define BUTTONDEBOUNCED_H_INCLUDED

#define BUTTON_DEBOUNCE_PERIOD 50
#define BUTTON_LONGPRESS_PERIOD 3000

class ButtonDebounced
{
    protected:
        int ioPin; // digital pin
        int buttonState; // debounced state
        int lastState;  // last 
        unsigned long lastDebounce; // last debounce time
        unsigned long debouncePeriod; // debouce period
        bool longPress; // true if pressed 
        bool pressed;
    public:
        ButtonDebounced( uint8_t, unsigned long );
        void Debounce();
        bool ButtonPressed();
        bool ButtonLongPressed();
};


#endif // BUTTONDEBOUNCED_H_INCLUDED