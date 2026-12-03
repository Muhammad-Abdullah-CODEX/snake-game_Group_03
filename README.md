# Snake Game in C++

A classic Snake game developed in C++ as a university course project. The game runs in the console, where the player controls a snake, collects food, and avoids collisions.

## Project Overview

The objective is to build a working Snake game using C++ fundamentals, including data structures, functions, file handling, and real-time keyboard input.

This project is being developed in two phases:

- **Phase 1 — Foundation:** Implement the core gameplay, including the grid, snake movement, food, scoring, and collision detection.
- **Phase 2 — Completion:** Add levels, obstacles, high scores, and a computer-controlled mode using Breadth-First Search (BFS).

## Phase 1 Features

- Console-based game with a minimum 30 × 15 grid.
- Snake movement using W, A, S, D keys.
- Non-blocking keyboard input.
- Snake growth when food is collected.
- Score increases by 10 points for each food item.
- Collision detection for walls and the snake's own body.
- Timed game loop with menu, playing, and game-over states.

## Controls

| Key | Action |
|---|---|
| W | Move Up |
| A | Move Left |
| S | Move Down |
| D | Move Right |

## Technologies

- C++
- Standard C++ Library
- Git and GitHub
- Windows Console

## Project Structure

```text
Snake-Game/
├── src/
│   └── main.cpp
├── README.md
└── .gitignore
```

## How to Compile and Run

1. Clone this repository:

   ```bash
   git clone <repository-url>
   ```

2. Navigate to the project directory:

   ```bash
   cd Snake-Game
   ```

3. Compile the program using a C++ compiler:

   ```bash
   g++ src/main.cpp -o SnakeGame
   ```

4. Run the executable:

   ```bash
   ./SnakeGame
   ```

On Windows, run the generated `SnakeGame.exe` file from the terminal.

## Development Team

This project is being developed collaboratively by two students as part of a university C++ course.

## Project Status

**Phase 1 — Foundation**

Currently under development.

The goal of Phase 1 is to deliver a working console-based Snake game that demonstrates all required core features.

## Future Development

Phase 2 will focus on completing the remaining project requirements, including:

- Levels with obstacles loaded from text files.
- Increasing speed and special food.
- High-score system using file handling.
- Computer-controlled Snake mode using BFS.
- Pause and resume functionality.

## License

This project is developed for academic purposes as part of a university course project.