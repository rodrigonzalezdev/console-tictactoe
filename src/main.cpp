#include "Board.h"
#include "Input.h"
#include "Match.h"

#include <iostream>


int main()
{

	do
	{
		Match newMatch;

		Result result = newMatch.play();

		switch (result)
		{
		case Result::PlayerOneWins:
			std::cout << "Player 1 wins, GG!\n";
			break;
		case Result::PlayerTwoWins:
			std::cout << "Player 2 wins, GG!\n";
			break;
		case Result::Draw:
			std::cout << "The game ended in a draw!\n";
			break;
		default:
			break;
		}
	} while (askPlayAgain());
	
  return 0;
}
