#pragma once

#include "Board.h"
#include "Cell.h"
#include "Input.h"


class Match
{
private:
	Board board;
	Cell::State turn = Cell::State::X;

public:
	Result play();
};