#include "GameState.h"

int main() {
    GameState game;
    initGameState(game, 30, 15, 120);
    runGame(game);
    return 0;
}
