#include "Board.h"

#include <format>
#include <algorithm>


void Board::printBoard() const
{
	std::cout << "    1   2   3 \n\n";

	for (std::size_t row = 0; row < cells.size(); row++)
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

	std::cout << "\n\n";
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

Result Board::checkBoard() const
{
	// First diagonal
	if (cells[0][0] == Cell::State::X &&
		cells[1][1] == Cell::State::X &&
		cells[2][2] == Cell::State::X)
	{
		return Result::PlayerOneWins;
	}

	if (cells[0][0] == Cell::State::O &&
		cells[1][1] == Cell::State::O &&
		cells[2][2] == Cell::State::O)
	{
		return Result::PlayerTwoWins;
	}

	// Second diagonal
	if (cells[0][2] == Cell::State::X &&
		cells[1][1] == Cell::State::X &&
		cells[2][0] == Cell::State::X)
	{
		return Result::PlayerOneWins;
	}

	if (cells[0][2] == Cell::State::O &&
		cells[1][1] == Cell::State::O &&
		cells[2][0] == Cell::State::O)
	{
		return Result::PlayerTwoWins;
	}

	// Rows 
	for (std::size_t row = 0; row < cells.size(); row++)
	{
		if (cells[row][0] == Cell::State::X &&
			cells[row][1] == Cell::State::X &&
			cells[row][2] == Cell::State::X)
		{
			return Result::PlayerOneWins;


			if (cells[row][0] == Cell::State::O &&
				cells[row][1] == Cell::State::O &&
				cells[row][2] == Cell::State::O)
			{
				return Result::PlayerTwoWins;
			}
		}

		// Columns
		for (std::size_t column = 0; column < cells[0].size(); column++)
		{
			if (cells[0][column] == Cell::State::X &&
				cells[1][column] == Cell::State::X &&
				cells[2][column] == Cell::State::X)
			{
				return Result::PlayerOneWins;
			}

			if (cells[0][column] == Cell::State::O &&
				cells[1][column] == Cell::State::O &&
				cells[2][column] == Cell::State::O)
			{
				return Result::PlayerTwoWins;
			}
		}

		// Check if draw or game continues 
		for (std::size_t row = 0; row < cells.size(); row++)
		{
			if (bool emptyCells = std::ranges::find(cells[row], Cell::State::Empty) != cells[row].end())
			{
				return Result::Continue;
			}
		}

		return Result::Draw;
	}
}
	
