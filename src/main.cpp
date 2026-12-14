#include "Board.h"

#include <iostream>


int main()
{
	std::cout << "Let's play a game of Tic-tac-toe!\n\n";

	Board board;

	board.printBoard();

	bool playerOneTurn = true;

	while (true)
	{
		std::size_t row;
		std::size_t column;

		if (playerOneTurn)
		{
			std::cout << "Player 1's turn. Please enter a cell (row column): ";
			std::cin >> row >> column;

			board.updateCell(row - 1, column - 1, Cell::State::X);

			playerOneTurn = false;

			std::cout << "\n\n";
		} 
		else
		{
			std::cout << "Player 1's turn. Please enter a cell (row column): ";
			std::cin >> row >> column;

			board.updateCell(row - 1, column - 1, Cell::State::O);

			playerOneTurn = true;

			std::cout << "\n\n";
		}

		board.printBoard();
	}


  return 0;
}
