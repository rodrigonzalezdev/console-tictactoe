#include "Board.h"

#include <iostream>


int main()
{
	std::cout << "Let's play a game of Tic-tac-toe!\n\n";

	Board board;

	board.printBoard();

	std::cout << "\n\n";

	board.updateCell(0, 1, Cell::State::X);

	board.printBoard();


  return 0;
}
