#pragma once

#include "Grid.h"

class GridRenderer {
public:
    virtual ~GridRenderer() = default;
    virtual void render(const Grid& grid) const = 0;
};