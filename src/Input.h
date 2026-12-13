#define INPUT_H

const int DIR_NONE  = 0;
const int DIR_UP    = 1;
const int DIR_DOWN  = 2;
const int DIR_LEFT  = 3;
const int DIR_RIGHT = 4;

const int ACTION_NONE    = 0;
const int ACTION_UP      = 1;
const int ACTION_DOWN    = 2;
const int ACTION_LEFT    = 3;
const int ACTION_RIGHT   = 4;
const int ACTION_CONFIRM = 5;
const int ACTION_QUIT    = 6;

int pollInput();

int actionToDirection(int action);