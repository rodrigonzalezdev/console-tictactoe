#pragma once

namespace Cell
{
	enum class State : char
	{
		Empty = ' ',
		X = 'X',
		O = 'O'
	};

	inline char toChar(State cell)
	{
		return static_cast<char>(cell);
	}
}

