#include "Board.h"
#include <iostream>
#include <vector>

int main() {
	Board g(3, 4);
	std::cout << g.grid.size() << " " << g.grid[0].size() << std::endl;

}
