#ifndef GAMESTATE_H
#define GAMESTATE_H

#include "Grid.h"
#include "Input.h"

const int STATE_MENU      = 0;
const int STATE_PLAYING   = 1;
const int STATE_GAME_OVER = 2;
const int STATE_EXIT      = 3;

struct GameState {
    Grid grid;
    int currentState;
    int score;
    int tickMs;
};

void initGameState(GameState& game, int width, int height, int tickMs);
void runGame(GameState& game);
void handleMenu(GameState& game);
void handlePlaying(GameState& game);
void handleGameOver(GameState& game);
void addScore(GameState& game, int points);
void resetScore(GameState& game);
void drawMenu();
void drawGameOver(int score);

#endif // GAMESTATE_H
