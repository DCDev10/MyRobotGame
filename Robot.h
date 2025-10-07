#pragma once

#include <memory>

#include "Types.h"
#include "Grid.h"

class Robot
{
private:
	Point m_position;
	std::shared_ptr<Grid> m_gridPtr;

public:
	explicit Robot(std::shared_ptr<Grid> gridPtr);
	~Robot();
	
	std::shared_ptr<Grid> getGrid() const;
	Point getPosition() const;
	void updatePosition(int x, int y);
	void moveTo(int x, int y);
	void lineTo(int x, int y);
};

