#pragma once
#include <iostream>
#include <vector>

/*
 * Create a cell struct for our cell grid.
 * Set default values and placeholder for adjacent mines
 */

struct Cell {
	bool isMine = false;
	bool isRevealed = false;
	bool isFlagged = false;
	int adjacentMines = 0;
};

//Creat a board class
class Board {
	private:
	int rows;
	int cols;
	std::vector<std::vector<Cell>> grid = {};

	public:
	Board(int rows, int cols);
};


