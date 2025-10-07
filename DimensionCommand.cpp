#include "DimensionCommand.h"

DimensionCommand::DimensionCommand(int n) : m_size(n)
{

}

void DimensionCommand::execute(Robot& robot)
{
    std::shared_ptr<Grid> grid = std::make_shared<Grid>(m_size);
    robot = Robot(grid);
}