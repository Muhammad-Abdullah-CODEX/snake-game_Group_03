#include "Grid.h"

#include <iostream>
#include <windows.h>

using namespace std;

bool pointsEqual(Point a, Point b) {
    return a.x == b.x && a.y == b.y;
}

void initGrid(Grid& grid, int width, int height) {
    if (width < MIN_GRID_WIDTH) {
        width = MIN_GRID_WIDTH;
    } else if (width > MAX_GRID_WIDTH) {
        width = MAX_GRID_WIDTH;
    }

    if (height < MIN_GRID_HEIGHT) {
        height = MIN_GRID_HEIGHT;
    } else if (height > MAX_GRID_HEIGHT) {
        height = MAX_GRID_HEIGHT;
    }

    grid.width = width;
    grid.height = height;
    clearGrid(grid);
    hideCursor();
}

void clearGrid(Grid& grid) {
    for (int y = 0; y < grid.height; ++y) {
        for (int x = 0; x < grid.width; ++x) {
            grid.cells[y][x] = ' ';
        }
    }
}

bool isInsideGrid(const Grid& grid, int x, int y) {
    return x >= 0 && x < grid.width && y >= 0 && y < grid.height;
}

void setGridCell(Grid& grid, int x, int y, char symbol) {
    if (isInsideGrid(grid, x, y)) {
        grid.cells[y][x] = symbol;
    }
}

char getGridCell(const Grid& grid, int x, int y) {
    if (!isInsideGrid(grid, x, y)) {
        return ' ';
    }
    return grid.cells[y][x];
}

void hideCursor() {
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(hOut, &cursorInfo);
    cursorInfo.bVisible = FALSE;
    SetConsoleCursorInfo(hOut, &cursorInfo);
}

void clearScreen() {
    system("cls");
    hideCursor();
}

void renderGrid(const Grid& grid, int score) {
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD topLeft = {0, 0};
    SetConsoleCursorPosition(hOut, topLeft);

    for (int x = 0; x < grid.width + 2; ++x) {
        cout << '#';
    }
    cout << '\n';

    for (int y = 0; y < grid.height; ++y) {
        cout << '#';
        for (int x = 0; x < grid.width; ++x) {
            cout << grid.cells[y][x];
        }
        cout << "#\n";
    }

    for (int x = 0; x < grid.width + 2; ++x) {
        cout << '#';
    }
    cout << '\n';

    cout << "Score: " << score << "          \n";
    cout << "Controls: W A S D | Q: Quit\n";
    cout.flush();
}
