#include "Grid.h"
#include "Input.h"

const int STATE_MENU = 0;
const int STATE_PLAYING = 1;
const int STATE_GAME_OVER = 2;
const int STATE_EXIT = 3;

sturct GameState{
    Grid grid;
    int current_score;
    int current_state;
    int tickMs;
}

void initGameState(Gamestate &game,int width,int height,int tickMs);
void runGame(Gamestate &game);
void HandleMenu(Gamestate &game);
void HandlePlaying(Gamestate &game);
void HandeGameover(Gamestate &game);
void addScore(GameState &game,int points);
void resetScore(GameState &game);
void drawMenu();
void drawGameOver(int score);