#pragma once
#include "GridRenderer.h"
class ConsoleRenderer : public GridRenderer
{
public:
	void render(const Grid& grid) const override;
};

