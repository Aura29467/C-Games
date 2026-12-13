# C-Games

A collection of C++ game projects created by **Hamad Essam El-Din**, including classic grid and arcade-style games.

## Projects Included

- **`Snake`** — A C++ implementation of the classic Snake game.
- **`Tic Tac Toe /BoardGames`** — Tic Tac Toe / board game implementation in C++.

## Getting Started

### Prerequisites
- A C++ compiler supporting C++17 or later (such as `g++` or `clang++`).

### Compile & Run
Navigate to the project folder you want to run and compile its source file(s):

```bash
# run this to start compiling a snake game C++ source file
clang++ -std=c++20 main.cpp \
  -I/opt/homebrew/include \
  -L/opt/homebrew/lib -lraylib \
  -framework CoreVideo -framework IOKit -framework Cocoa -framework GLUT -framework OpenGL \
  -o game

./game

# run this to start compiling a XO game C++ source file

g++ -std=c++17 -Wall -Wextra *.cpp -o xo_games
./xo_games

#If it is Windows-only, you can compile without it like this:

g++ -std=c++17 -Wall -Wextra main.cpp DiamondXO_Game.cpp MisereXO_Game.cpp Obstacle_XO_Game.cpp XO_Game.cpp -o xo_games
./xo_games


