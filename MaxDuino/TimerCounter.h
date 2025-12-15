#ifndef TIMER_H_INCLUDED
#define TIMER_H_INCLUDED

typedef void (*timerCallback)(void);

class TimerCounter
{

#if defined(ESP32)
private:
  hw_timer_t *_timer = NULL;
#endif
public:
  TimerCounter();
  void initialize(unsigned long microseconds);
  void setPeriod(unsigned long microseconds);
  void stop();
#if defined(ESP32)
  void attInterrupt(timerCallback isr);
#else
  void attachInterrupt(timerCallback isr);
#endif
};
extern TimerCounter &Timer;

#endif // TIMER_H_INCLUDED