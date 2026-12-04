#include "Input.h"

#include <conio.h>

int pollInput() {
    if (!_kbhit()) {
        return ACTION_NONE;
    }

    int ch = _getch();

    // Extended keys (arrows, function keys) send 2 bytes starting with 0 or 224.
    // Consume the second byte so it does not affect the next read.
    if (ch == 0 || ch == 224) {
        _getch();
        return ACTION_NONE;
    }

    switch (ch) {
        case 'w':
        case 'W':
            return ACTION_UP;
        case 's':
        case 'S':
            return ACTION_DOWN;
        case 'a':
        case 'A':
            return ACTION_LEFT;
        case 'd':
        case 'D':
            return ACTION_RIGHT;
        case '\r': // Enter
        case ' ':  // Space
            return ACTION_CONFIRM;
        case 'q':
        case 'Q':
        case 27:   // Escape
            return ACTION_QUIT;
        default:
            return ACTION_NONE;
    }
}

int actionToDirection(int action) {
    switch (action) {
        case ACTION_UP:
            return DIR_UP;
        case ACTION_DOWN:
            return DIR_DOWN;
        case ACTION_LEFT:
            return DIR_LEFT;
        case ACTION_RIGHT:
            return DIR_RIGHT;
        default:
            return DIR_NONE;
    }
}
