#ifndef FOOD_H
#define FOOD_H

#include "Snake.h"

struct Food {
    Point pos;
};

void spawnFood(Food &f, int w, int h, const Snake &s);

#endif
