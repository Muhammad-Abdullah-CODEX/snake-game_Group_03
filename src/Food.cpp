#include "Food.h"
#include <cstdlib>

using namespace std;

void spawnFood(Food &f, int w, int h, const Snake &s) {
    bool onSnake = true;

    while (onSnake == true) {
        onSnake = false;

        f.pos.x = 1 + rand() % (w - 2);
        f.pos.y = 1 + rand() % (h - 2);

        for (int i = 0; i < (int)s.body.size(); i++) {
            if (s.body[i].x == f.pos.x && s.body[i].y == f.pos.y) {
                onSnake = true;
                break;
            }
        }
    }
}