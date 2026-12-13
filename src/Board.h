#pragma once

#include "Cell.h"

#include <iostream>
#include <array>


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

};