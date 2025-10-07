#include "Robot.h"

Robot::Robot(std::shared_ptr<Grid> gridPtr) : m_position{ 0, 0 }, m_gridPtr{ gridPtr }
{
    if (m_gridPtr) {
        m_gridPtr->setCell(0, 0, 'x');
    }
}

Robot::~Robot()
{

}

std::shared_ptr<Grid> Robot::getGrid() const
{
    return m_gridPtr;
}

Point Robot::getPosition() const
{
	return m_position;
}

void Robot::updatePosition(int x, int y)
{
	m_position.x = x;
	m_position.y = y;
}

void Robot::moveTo(int x, int y)
{
    if (m_gridPtr) {
        m_gridPtr->setCell(m_position.x, m_position.y, '+');
        updatePosition(x, y);
        m_gridPtr->setCell(x, y, 'x');
    }
}

void Robot::lineTo(int x, int y)
{
    if (m_gridPtr) {
        Point start = getPosition();
        int x0 = start.x, y0 = start.y;
        int x1 = x, y1 = y;
        int dx = x1 - x0, dy = y1 - y0;

        int steps = std::max(std::abs(dx), std::abs(dy));

        if (steps == 0) {
            moveTo(x, y);
            return;
        }

        float x_inc = static_cast<float>(dx) / steps;
        float y_inc = static_cast<float>(dy) / steps;
        float current_x = x0, current_y = y0;

        for (int i = 0; i < steps; ++i) {
            current_x += x_inc;
            current_y += y_inc;
            m_gridPtr->setCell(static_cast<int>(round(current_x)), static_cast<int>(round(current_y)), '+');
        }
        moveTo(x, y);
    }
}
