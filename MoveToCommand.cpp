#include "MoveToCommand.h"

MoveToCommand::MoveToCommand(int x, int y) : target{ x, y }
{

}

void MoveToCommand::execute(Robot& robot)
{
	robot.moveTo(target.x, target.y);
}