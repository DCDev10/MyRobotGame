#include "Grid.h"

#include <stdexcept>

Grid::Grid(int size) : N{ size }
{
    if (N <= 0) {
        throw std::invalid_argument("Grid dimension must be positive.");
    }
    cells.resize(N, std::vector<char>(N, '.'));
}

Grid::~Grid()
{

}

int Grid::getSize() const
{
    return N;
}

bool Grid::isPositionValid(int x, int y) const
{
    return ((x >= 0) && (x < N) && (y >= 0) && (y < N));
}

void Grid::setCell(int x, int y, char c)
{
    if (isPositionValid(x, y)) {
        cells[y][x] = c;
    }
}

char Grid::getCell(int x, int y) const
{
    if (isPositionValid(x, y)) {
        return cells[y][x];
    }
    return '\0';
}