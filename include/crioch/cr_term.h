// cr_term.h
// Keeps track of terminal state. Defines the global state struct.

#ifndef CR_TERM
#define CR_TERM

#include <stdint.h>

typedef struct Cr_Term
{
    uint16_t width; // in chars
    uint16_t height;
    uint16_t width_p;
    uint16_t height_p;

    uint8_t event_handling_enabled; // Is event handling enabled?
    uint8_t resized; // Resized since last check
} Cr_Term;

extern Cr_Term cr_term;

int8_t cr_term_init(void);
int8_t cr_term_update(void);
int8_t cr_term_enable_event_handling(void); // Enables signal handlers

#endif
