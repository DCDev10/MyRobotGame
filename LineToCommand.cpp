#include "LineToCommand.h"

LineToCommand::LineToCommand(int x, int y) : target{ x, y }
{

}

void LineToCommand::execute(Robot& robot)
{
	robot.lineTo(target.x, target.y);
}