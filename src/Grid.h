#define GRID_H

#include "Point.h"

const int GRID_WIDTH  = 60;
const int GRID_HEIGHT = 30;

struct Grid {
    int width;
    int height;
    char cells[GRID_HEIGHT][GRID_WIDTH];
};

bool pointsEqual(Point a, Point b);
void initGrid(Grid& grid, int width, int height);
void clearGrid(Grid& grid);
bool isInsideGrid(const Grid& grid, int x, int y);
void setGridCell(Grid& grid, int x, int y, char symbol);
char getGridCell(const Grid& grid, int x, int y);
void hideCursor();
void clearScreen();
void renderGrid(const Grid& grid, int score);
