#include "Snake.h"

using namespace std;

void initSnake(Snake &s, int startX, int startY) {
    s.body.clear();

    Point p1, p2, p3;
    p1.x = startX;
    p1.y = startY;

    p2.x = startX - 1;
    p2.y = startY;

    p3.x = startX - 2;
    p3.y = startY;

    s.body.push_back(p1);
    s.body.push_back(p2);
    s.body.push_back(p3);

    s.dir = RIGHT;
}

void setDirection(Snake &s, Direction newDir) {
    // stop snake from going directly backwards
    if (s.dir == UP && newDir == DOWN) return;
    if (s.dir == DOWN && newDir == UP) return;
    if (s.dir == LEFT && newDir == RIGHT) return;
    if (s.dir == RIGHT && newDir == LEFT) return;

    s.dir = newDir;
}

void moveSnake(Snake &s, bool grow) {
    Point newHead = s.body[0];

    switch (s.dir) {
        case UP:
            newHead.y = newHead.y - 1;
            break;
        case DOWN:
            newHead.y = newHead.y + 1;
            break;
        case LEFT:
            newHead.x = newHead.x - 1;
            break;
        case RIGHT:
            newHead.x = newHead.x + 1;
            break;
    }

    s.body.insert(s.body.begin(), newHead);

    // only remove tail if snake didn't eat food
    if (grow == false) {
        s.body.pop_back();
    }
}

Point getSnakeHead(const Snake &s) {
    return s.body[0];
}