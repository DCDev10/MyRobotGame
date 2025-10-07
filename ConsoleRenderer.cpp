#include "ConsoleRenderer.h"

#include <iostream>

void ConsoleRenderer::render(const Grid& grid) const {
    int size = grid.getSize();
    for (int y = 0; y < size; ++y) {
        for (int x = 0; x < size; ++x) {
            std::cout << grid.getCell(x, y) << " ";
        }
        std::cout << std::endl;
    }
}
