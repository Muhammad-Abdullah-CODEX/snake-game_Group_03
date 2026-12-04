#include "Grid.h"

#include<iostream>
#include<windows.h>
using namespace std;

bool CheckEquality(Point a,Point b){
    return a.x==b.x && a.y==b.y;
}

void WithinArea(int MAX_Height,int MAX_Width,int x ,int y){
    if (width < MIN_G_WIDTH){
        width = MIN_G_WIDTH;
    }
    else if(width > MAX_G_WIDTH){
        width = MAX_G_WIDTH;
    }
    else if (height < MIN_G_HEIGHT)
    {
        height = MIN_G_HEIGHT;
    }
    else if(height > MAX_G_HEIGHT)
    {
        height = MAX_G_HEIGHT;
    }
    grid.width = width;
    grid.height = height;
    ClearScreen();
    HideCursor();
    
}

void ClearGrid(Grid &grid){
    for(int i=0;i<=grid.height;++i){
        for(int j=0;j<=grid.width;++j){
            grid.CELL[i][j] = ' ';
        }
    }
}

bool is_inside_grid(Grid &grid, int x, int y){
    return x>=0 && x<=width && y>=0 && y<=height;
}

void SetGridCell(Grid &grid, int x, int y, char symbol){
    if (is_inside_grid(Grid,x,y)){
        grid.CELL[y][x] = symbol;
    }
}

char GetGridCell(const Grid& grid,int x,int y){
    if(!is_inside_grid){
        return ' ';
    }
    return grid.CELL[y][x];
}

void HideCursor(){
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(hOut, &cursorInfo);
    cursorInfo.bVisible = FALSE;
    SetConsoleCursorInfo(hOut, &cursorInfo);
}

void ClearScreen(){
    system("cls");
    HideCursor();
}

void RenderGrid(const Grid& grid,int score){
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD TopLeft = {0,0};
    SetConsoleCursorPosition(hOut,TopLeft);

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

