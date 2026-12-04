#ifndef SNAKE_H
#define SNAKE_H

#include <vector>

struct Point {
    int x;
    int y;
};

enum Direction {
    UP,
    DOWN,
    LEFT,
    RIGHT
};

struct Snake {
    std::vector<Point> body;
    Direction dir;
};

void initSnake(Snake &s, int startX, int startY);
void setDirection(Snake &s, Direction newDir);
void moveSnake(Snake &s, bool grow);
Point getSnakeHead(const Snake &s);

#endif