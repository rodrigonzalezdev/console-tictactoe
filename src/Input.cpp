#include "Input.h"

#include <limits>

void clearInput()
{
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}


void readPlayerInput(std::size_t& row, std::size_t& column)
{
	while (true)
	{
		std::cout << "Please enter a cell (row column): ";

		if (!(std::cin >> row >> column))
		{
			std::cout << "Please enter two valid numbers between 1 and 3 sperated by a space: ";
			clearInput();

			continue;
		}

		if ((row < 1 || row > 3) || (column < 1 || column > 3))
		{
			std::cout << "Please enter two valid numbers between 1 and 3 sperated by a space: ";
			clearInput();

			continue;
		}

		break;
	}
}