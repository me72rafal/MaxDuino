#include "buffer.h"

volatile bool morebuff = false;

buffer_index_t readpos = 0;  // only used within the ISR, never accessed outside, so doesn't need to be volatile
buffer_index_t writepos = 0; // only used within the main loop, never accessed by ISR, so doesn't need to be volatile
volatile buffer_data_t wbuffer[2][buffsize];
volatile buffer_data_t *volatile writeBuffer = wbuffer[0]; // the pointer itself is volatile (since the ISR can swap readBuffer/writeBuffer)
volatile buffer_data_t *readBuffer = wbuffer[1];           // this pointer is not volatile since this pointer is only manipulated by the ISR, not code outside the ISR

void clearBuffer(void)
{
  noInterrupts();
  for (buffer_index_t i = 0; i < buffsize; i++)
  {
    wbuffer[0][i] = 0;
    wbuffer[1][i] = 0;
  }
  interrupts();
}