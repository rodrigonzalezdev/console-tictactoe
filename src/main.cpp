#include <iostream>
#include <array>
#include <string>
#include <format>


void printBoard(std::array<std::array<char, 3>, 3> tokens)
{
	std::cout << "    1   2   3 \n\n";

	for (std::size_t row = 0; row < 3; row++)
	{
		std::cout << std::format("{}   {} | {} | {} \n",
			row + 1,
			tokens[row][0],
			tokens[row][1],
			tokens[row][2]
			);

		if (row < 2)
		{
			std::cout << "   ---+---+---\n";
		}
	}

}

int main()
{

	char empty = ' ';
	char x = 'X';
	char o = 'O';

	std::array<std::array<char, 3>, 3> tokens = 
	{{
		{ empty, empty, empty },
		{ empty, empty, empty },
		{ empty, empty, empty }
	}};

	printBoard(tokens);

  return 0;
}
