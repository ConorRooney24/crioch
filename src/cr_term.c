#include "../include/crioch/cr_term.h"
#include "../include/crioch/cr_size.h"

#include <sys/ioctl.h>
#include <unistd.h>

Cr_Term cr_term;

int8_t cr_term_init(void)
{
    // Get size
    cr_term.resized = 1;
    cr_term.event_handling_enabled = 0;
    return cr_size_update();
}
