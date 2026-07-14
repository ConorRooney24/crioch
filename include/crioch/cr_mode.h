// cr_mode.h
// changing between modes. canonical, raw...

#ifndef CR_MODE_H
#define CR_MODE_H

#include <stdint.h>

typedef enum Cr_Mode
{
    CR_MODE_NORMAL = 0,
    CR_MODE_RAW
} Cr_Mode;

uint8_t cr_mode_set(Cr_Mode mode);

uint8_t cr_mode_set_normal();
uint8_t cr_mode_set_raw();

#endif
