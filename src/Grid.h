const int MIN_G_WIDTH = 30;
const int MIN_G_HEIGHT = 15;
const int MAX_G_HEIGHT = 60;
const int MAX_G_WIDTH = 30;


struct Grid{
    int width;
    int height;
    char CELL[MAX_G_HEIGHT][MAX_G_WIDTH];
};

struct Point{
    int x;
    int y;
};

void CheckEquality(int a, int b);

void FillSpace(Grid &grid);

void InitializeDimensions(int MAX_Height,int MAX_Width);

void WithinArea(int MAX_Height,int MAX_Width,int x ,int y);

void SetGridCell(Grid &grid, int x, int y, char symbol);

void GetGridCell(const Grid& grid,int x,int y);

void HideCursor();

void ClearScreen();

void RenderGrid(const Grid& grid,int score);