#include "Collision.h"

using namespace std;

bool checkWallCollision(const Snake &s, int w, int h) {
    Point head = getSnakeHead(s);

    if (head.x <= 0 || head.x >= w - 1 || head.y <= 0 || head.y >= h - 1) {
        return true;
    }
    return false;
}

bool checkSelfCollision(const Snake &s) {
    Point head = getSnakeHead(s);

    // start from 1 so we skip the head itself
    for (int i = 1; i < (int)s.body.size(); i++) {
        if (head.x == s.body[i].x && head.y == s.body[i].y) {
            return true;
        }
    }
    return false;
}

bool checkFoodCollision(const Snake &s, const Food &f) {
    Point head = getSnakeHead(s);

    if (head.x == f.pos.x && head.y == f.pos.y) {
        return true;
    }
    return false;
}