#include "../include/crioch/cr_term.h"

#include <sys/ioctl.h>
#include <unistd.h>
#include <stdio.h>
#include <signal.h>
#include <string.h>


Cr_Term cr_term;

int8_t cr_term_init(void)
{
    cr_term.resized = 1;
    return cr_term_update();
}

int8_t cr_term_update(void)
{
    if (cr_term.event_handling_enabled && cr_term.resized == 0) return 0;

    struct winsize w;

    if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &w) == -1)
    {
        perror("ERROR: ioctl winsize");
        return -1;
    }

    cr_term.resized = 0;

    cr_term.height = w.ws_row;
    cr_term.width = w.ws_col;
    cr_term.height_p = w.ws_ypixel;
    cr_term.width_p = w.ws_xpixel;

    return 0;
}

static void cr_sigwinch_handler(int sig)
{
    (void)sig;
    cr_term.resized = 1;
}

int8_t cr_term_enable_event_handling(void)
{
    struct sigaction sa;

    memset(&sa, 0, sizeof(sa));

    sa.sa_handler = cr_sigwinch_handler;

    sigemptyset(&sa.sa_mask);

    if (sigaction(SIGWINCH, &sa, NULL) == -1)
    {
        perror("ERROR: sigaction");
        return -1;
    }

    cr_term.event_handling_enabled = 1;

    return 0;
}
