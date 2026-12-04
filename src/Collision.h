#ifndef COLLISION_H
#define COLLISION_H

#include "Snake.h"
#include "Food.h"

bool checkWallCollision(const Snake &s, int w, int h);
bool checkSelfCollision(const Snake &s);
bool checkFoodCollision(const Snake &s, const Food &f);

#endif