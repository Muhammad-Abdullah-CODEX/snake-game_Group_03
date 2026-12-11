#include "Snake.h"

using namespace std;

void initSnake(Snake &s, int startX, int startY) {
    Point p1, p2, p3;
    p1.x = startX;
    p1.y = startY;

    p2.x = startX - 1;
    p2.y = startY;

    p3.x = startX - 2;
    p3.y = startY;

    s.body[0] = p1;
    s.body[1] = p2;
    s.body[2] = p3;
    s.length = 3;

    s.dir = DIR_RIGHT;
}

void setDirection(Snake &s, int newDir) {
    // stop snake from going directly backwards
    if (s.dir == DIR_UP && newDir == DIR_DOWN) return;
    if (s.dir == DIR_DOWN && newDir == DIR_UP) return;
    if (s.dir == DIR_LEFT && newDir == DIR_RIGHT) return;
    if (s.dir == DIR_RIGHT && newDir == DIR_LEFT) return;

    s.dir = newDir;
}

void moveSnake(Snake &s, bool grow) {
    if (s.length <= 0) {
        return;
    }

    Point newHead = s.body[0];

    switch (s.dir) {
        case DIR_UP:
            newHead.y = newHead.y - 1;
            break;
        case DIR_DOWN:
            newHead.y = newHead.y + 1;
            break;
        case DIR_LEFT:
            newHead.x = newHead.x - 1;
            break;
        case DIR_RIGHT:
            newHead.x = newHead.x + 1;
            break;
    }

    if (grow && s.length < MAX_SNAKE_LENGTH) {
        s.length++;
    }

    for (int i = s.length - 1; i > 0; --i) {
        s.body[i] = s.body[i - 1];
    }

    s.body[0] = newHead;
}

Point getSnakeHead(const Snake &s) {
    return s.body[0];
}