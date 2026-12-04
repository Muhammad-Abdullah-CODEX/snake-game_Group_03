#include "GameState.h"

#include <iostream>
#include <windows.h>

using namespace std;

void initGameState(GameState& game, int width, int height, int tickMs) {
    initGrid(game.grid, width, height);
    game.currentState = STATE_MENU;
    game.score = 0;
    game.tickMs = tickMs;
}

void runGame(GameState& game) {
    while (game.currentState != STATE_EXIT) {
        switch (game.currentState) {
            case STATE_MENU:
                handleMenu(game);
                break;
            case STATE_PLAYING:
                handlePlaying(game);
                break;
            case STATE_GAME_OVER:
                handleGameOver(game);
                break;
            case STATE_EXIT:
                break;
        }
    }

    clearScreen();
    cout << "Thanks for playing!\n";
}

void handleMenu(GameState& game) {
    clearScreen();
    drawMenu();

    while (game.currentState == STATE_MENU) {
        int action = pollInput();
        if (action == ACTION_CONFIRM) {
            resetScore(game);
            game.currentState = STATE_PLAYING;
        } else if (action == ACTION_QUIT) {
            game.currentState = STATE_EXIT;
        }
        Sleep(30);
    }
}

void handlePlaying(GameState& game) {
    clearScreen();

    // TODO: Replace this temporary placeholder with your partner's Snake, Food, and Collision functions.
    Point playerPos;
    playerPos.x = game.grid.width / 2;
    playerPos.y = game.grid.height / 2;
    int dir = DIR_RIGHT;

    while (game.currentState == STATE_PLAYING) {
        int action = pollInput();
        if (action == ACTION_QUIT) {
            game.currentState = STATE_GAME_OVER;
            break;
        }

        int nextDir = actionToDirection(action);
        if (nextDir != DIR_NONE) {
            dir = nextDir;
        }

        switch (dir) {
            case DIR_UP:    --playerPos.y; break;
            case DIR_DOWN:  ++playerPos.y; break;
            case DIR_LEFT:  --playerPos.x; break;
            case DIR_RIGHT: ++playerPos.x; break;
            case DIR_NONE:  break;
        }

        if (!isInsideGrid(game.grid, playerPos.x, playerPos.y)) {
            game.currentState = STATE_GAME_OVER;
            break;
        }

        clearGrid(game.grid);
        setGridCell(game.grid, playerPos.x, playerPos.y, 'O');
        renderGrid(game.grid, game.score);

        Sleep(game.tickMs);
    }
}

void handleGameOver(GameState& game) {
    clearScreen();
    drawGameOver(game.score);

    while (game.currentState == STATE_GAME_OVER) {
        int action = pollInput();
        if (action == ACTION_CONFIRM) {
            resetScore(game);
            game.currentState = STATE_PLAYING;
        } else if (action == ACTION_QUIT) {
            game.currentState = STATE_EXIT;
        }
        Sleep(30);
    }
}

void addScore(GameState& game, int points) {
    game.score += points;
}

void resetScore(GameState& game) {
    game.score = 0;
}

void drawMenu() {
    cout << "=================================\n";
    cout << "          SNAKE GAME             \n";
    cout << "=================================\n\n";
    cout << "Controls:\n";
    cout << "  W / A / S / D  - Move\n";
    cout << "  Q / Esc        - Quit\n\n";
    cout << "Press ENTER or SPACE to start...\n";
}

void drawGameOver(int score) {
    cout << "=================================\n";
    cout << "           GAME OVER             \n";
    cout << "=================================\n\n";
    cout << "Final Score: " << score << "\n\n";
    cout << "Press ENTER or SPACE to play again\n";
    cout << "Press Q or ESC to quit\n";
}
