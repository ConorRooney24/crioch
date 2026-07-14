#include "../include/crioch/cr_mode.h"
#include "../include/crioch/cr_term.h"
#include <termios.h>
#include <unistd.h>

uint8_t cr_mode_set(Cr_Mode mode)
{
    switch (mode)
    {
        case CR_MODE_NORMAL:
            return cr_mode_set_normal();
            break;

        case CR_MODE_RAW:
            return cr_mode_set_raw();
            break;

        default:
            return -1;
            break;
    }
}

uint8_t cr_mode_set_normal()
{
    if (cr_term.mode == CR_MODE_NORMAL) return 0;

    if (tcsetattr(STDIN_FILENO, TCSAFLUSH, &cr_term.original_state) == -1) return -1;
    cr_term.mode = CR_MODE_NORMAL;

    return 0;
}

uint8_t cr_mode_set_raw()
{
    if (cr_term.mode == CR_MODE_RAW) return 0;

    struct termios raw = cr_term.original_state;
    cfmakeraw(&raw);

    if (tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw) == -1) return -1;
    cr_term.mode = CR_MODE_RAW;

    return 0;
}
