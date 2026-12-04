#ifndef GRID_H
#define GRID_H

const int MIN_GRID_WIDTH  = 30;
const int MIN_GRID_HEIGHT = 15;
const int MAX_GRID_WIDTH  = 60;
const int MAX_GRID_HEIGHT = 30;

struct Point {
    int x;
    int y;
};

struct Grid {
    int width;
    int height;
    char cells[MAX_GRID_HEIGHT][MAX_GRID_WIDTH];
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

#endif // GRID_H
