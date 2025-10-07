#pragma once

#include <vector>

class Grid
{
private:
	int N;
	std::vector<std::vector<char>> cells;

public:
	explicit Grid(int size);
	~Grid();

	int getSize() const;
	bool isPositionValid(int x, int y) const;
	void setCell(int x, int y, char c);
	char getCell(int x, int y) const;
};

