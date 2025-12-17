#ifndef BUFFER_H_INCLUDED
#define BUFFER_H_INCLUDED

#include "Arduino.h" // for types
#include "configs.h"

typedef uint8_t BufferData_t;
typedef uint16_t BufferIndex_t;

/* With latest casprocessing logic, buffsize can be any multiple of 2.
 */

#ifndef buffsize
#ifdef LARGEBUFFER
#define buffsize 254
#else
#define buffsize 176
#endif
#endif // buffsize

extern volatile bool morebuff;
extern BufferIndex_t readpos;
extern BufferIndex_t writepos;
extern volatile BufferData_t wbuffer[2*sizeof(BufferData_t)][buffsize*sizeof(BufferData_t)];
extern volatile BufferData_t * volatile writeBuffer;
extern volatile BufferData_t * readBuffer;
void clearBuffer(void);

#endif // BUFFER_H_INCLUDED
