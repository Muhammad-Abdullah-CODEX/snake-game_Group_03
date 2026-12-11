#include "Food.h"
#include <cstdlib>

using namespace std;

void spawnFood(Food &f, int w, int h, const Snake &s) {
    if (w <= 0 || h <= 0 || s.length >= w * h) {
        return;
    }

    bool onSnake = true;

    while (onSnake == true) {
        onSnake = false;

        f.pos.x = rand() % w;
        f.pos.y = rand() % h;

        for (int i = 0; i < s.length; i++) {
            if (s.body[i].x == f.pos.x && s.body[i].y == f.pos.y) {
                onSnake = true;
                break;
            }
        }
    }
}