# Console Tic-tac-toe

A console version of the classic Tic-tac-toe game written in C++20.

![Screenshot of a game in progress](img/screenshot.png)

## How to play

Two players take turns on the same keyboard to place their tokens. Player 1 is **X** and Player 2 is **O**.

On each turn, the player types the row and column of the cell they want to place their token at, separated by a space. Then press Enter. For example, `2 3` places your symbol in row 2, column 3. The rows and columns are numbered around the board.

The first player to get three in a row (horizontally, vertically or diagonally) wins. If the board fills up first, it's a draw. After each match you can choose to play again.


## Building and running

## Building and running

You'll need CMake 3.20 or newer and a C++20 compiler.

1. Clone the repository:
   ```
   git clone https://github.com/rodrigonzalezdev/console-tictactoe.git
   cd console-tictactoe
   ```
2. Configure and build the project:
   ```
   cmake -S . -B build
   cmake --build build
   ```
3. Run the game:
   - **Linux / macOS:** `./build/console-tictactoe`
   - **Windows:** `.\build\Debug\console-tictactoe.exe`

On Windows you can also open the folder in Visual Studio and run it from there!

## Some notes

- This is a small learning project I made to practice C++ and the very (very) basics of CMake.

## Limitations and what I may add next

- It'd be cool to implement an AI using the Minimax algorithm to have a single player mode. I might buid a "real" version of the game in the future where I also add this.
- It'd also be nice to lear the screen each turn, so the board always stays in the same place. Might do this next!