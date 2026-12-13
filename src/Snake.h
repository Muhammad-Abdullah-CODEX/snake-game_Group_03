#define SNAKE_H

#include "Point.h"
#include "Grid.h"
#include "Input.h"

const int MAX_SNAKE_LENGTH = GRID_WIDTH * GRID_HEIGHT;

struct Snake {
    Point body[MAX_SNAKE_LENGTH];
    int length;
    int dir;
};

void initSnake(Snake &s, int startX, int startY);
void setDirection(Snake &s, int newDir);
void moveSnake(Snake &s, bool grow);
Point getSnakeHead(const Snake &s);