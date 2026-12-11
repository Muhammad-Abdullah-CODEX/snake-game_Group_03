#include "GameState.h"
#include "Snake.h"
#include "Food.h"
#include "Collision.h"

#include <cstdlib>
#include <ctime>
#include <iostream>
#include <windows.h>

using namespace std;

void initGameState(GameState& game, int width, int height, int tickMs) {
    srand(static_cast<unsigned int>(time(nullptr)));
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

static void drawFrame(Grid& grid, const Snake& snake, const Food& food, int score) {
    clearGrid(grid);
    setGridCell(grid, food.pos.x, food.pos.y, '*');
    for (int i = snake.length - 1; i >= 1; --i) {
        setGridCell(grid, snake.body[i].x, snake.body[i].y, 'o');
    }
    if (snake.length > 0) {
        setGridCell(grid, snake.body[0].x, snake.body[0].y, 'O');
    }
    renderGrid(grid, score);
}

void handlePlaying(GameState& game) {
    clearScreen();

    Snake snake;
    initSnake(snake, game.grid.width / 2, game.grid.height / 2);

    Food food;
    spawnFood(food, game.grid.width, game.grid.height, snake);

    drawFrame(game.grid, snake, food, game.score);
    Sleep(game.tickMs);

    while (game.currentState == STATE_PLAYING) {
        int action = pollInput();
        if (action == ACTION_QUIT) {
            game.currentState = STATE_GAME_OVER;
            break;
        }

        switch (action) {
            case ACTION_UP:    setDirection(snake, DIR_UP);    break;
            case ACTION_DOWN:  setDirection(snake, DIR_DOWN);  break;
            case ACTION_LEFT:  setDirection(snake, DIR_LEFT);  break;
            case ACTION_RIGHT: setDirection(snake, DIR_RIGHT); break;
            default: break;
        }

        Point nextHead = getSnakeHead(snake);
        switch (snake.dir) {
            case DIR_UP:    --nextHead.y; break;
            case DIR_DOWN:  ++nextHead.y; break;
            case DIR_LEFT:  --nextHead.x; break;
            case DIR_RIGHT: ++nextHead.x; break;
        }

        bool ateFood = (nextHead.x == food.pos.x && nextHead.y == food.pos.y);
        moveSnake(snake, ateFood);

        if (checkWallCollision(snake, game.grid.width, game.grid.height) || checkSelfCollision(snake)) {
            game.currentState = STATE_GAME_OVER;
            break;
        }

        if (ateFood) {
            addScore(game, 10);
            spawnFood(food, game.grid.width, game.grid.height, snake);
        }

        drawFrame(game.grid, snake, food, game.score);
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
