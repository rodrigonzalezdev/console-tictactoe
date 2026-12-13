#include "Board.h"

#include <format>


void Board::printBoard() const
{
	std::cout << "    1   2   3 \n\n";

	for (std::size_t row = 0; row < 3; row++)
	{
		std::cout << std::format("{}   {} | {} | {} \n",
			row + 1,
			Cell::toChar(cells[row][0]),
			Cell::toChar(cells[row][1]),
			Cell::toChar(cells[row][2])
		);

		if (row < 2)
		{
			std::cout << "   ---+---+---\n";
		}
	}
}

bool Board::updateCell(const std::size_t row, const std::size_t column, const Cell::State token)
{
	if (cells[row][column] != Cell::State::Empty)
	{
		std::cout << "Error: Cell is not empty.\n";

		return false;
	}

	cells[row][column] = token;

	return true;
}