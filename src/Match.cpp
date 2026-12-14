#include "Match.h"

#include <iostream>

Result Match::play()
{
	std::cout << "Let's play a game of Tic-tac-toe! Player 1: X | Player 2: O\n\n";

	board.printBoard();

	Result result;

	while (true)
	{
		std::size_t row;
		std::size_t column;

		if (turn == Cell::State::X)
		{
			std::cout << "Player 1's turn.\n";

			while (true)
			{
				readPlayerInput(row, column);

				bool isValidCell = board.updateCell(row - 1, column - 1, turn);

				if (isValidCell) break;

				std::cout << "That cell is taken. Please enter a valid cell.\n";
			}
			

			turn = Cell::State::O;

			std::cout << "\n\n";
		}
		else
		{
			std::cout << "Player 2's turn.\n";

			while (true)
			{
				readPlayerInput(row, column);

				bool isValidCell = board.updateCell(row - 1, column - 1, turn);

				if (isValidCell) break;

				std::cout << "That cell is taken. Please enter a valid cell.\n";
			}

			turn = Cell::State::X;

			std::cout << "\n\n";
		}

		board.printBoard();

		result = board.checkBoard();

		if (result != Result::Continue) break;
	}

	return result;
}