#include "Board.h"
#include <iostream>
#include <vector>

Board::Board(int rows, int cols) 
	: rows(rows), cols(cols), grid(rows, std::vector<Cell>(cols)) {}
