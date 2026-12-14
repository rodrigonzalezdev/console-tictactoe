#pragma once

#include "Cell.h"

#include <iostream>
#include <array>

enum class Result
{
	Continue,
	Draw,
	PlayerOneWins,
	PlayerTwoWins
};


class Board
{
private:
	std::array<std::array<Cell::State, 3>, 3> cells =
	{ {
		{ Cell::State::Empty, Cell::State::Empty, Cell::State::Empty },
		{ Cell::State::Empty, Cell::State::Empty, Cell::State::Empty },
		{ Cell::State::Empty, Cell::State::Empty, Cell::State::Empty }
	} };

public:
	void printBoard() const;
	bool updateCell(const std::size_t row, const std::size_t column, Cell::State);
	Result checkBoard() const;

};