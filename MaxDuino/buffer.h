#ifndef BUFFER_H_INCLUDED
#define BUFFER_H_INCLUDED

#include "Arduino.h" // for types
#include "configs.h"

/* With latest casprocessing logic, buffsize can be any multiple of 2.
 */

typedef uint16_t buffer_index_t;
typedef uint8_t buffer_data_t;

#ifndef buffsize 
#ifdef LARGEBUFFER
#define buffsize 254
#else
#define buffsize 176
#endif // LARGEBUFFER
#endif //buffsize


extern buffer_index_t readpos;
extern buffer_index_t writepos;
extern volatile buffer_data_t wbuffer[2][buffsize];
extern volatile buffer_data_t *volatile writeBuffer;
extern volatile buffer_data_t *readBuffer;

extern volatile bool morebuff;
void clearBuffer(void);

#endif // BUFFER_H_INCLUDED
