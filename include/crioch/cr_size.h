// cr_size.h
// Functions for getting and terminal window size and auto updating and so on

#ifndef CR_SIZE
#define CR_SIZE

#include <stdint.h>

int8_t cr_size_update(void);
int8_t cr_size_enable_event_handling(void); // Enables signal handlers

#endif
