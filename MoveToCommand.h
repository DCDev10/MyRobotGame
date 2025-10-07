#pragma once
#include "Command.h"

class MoveToCommand : public Command
{
private:
	Point target;

public:
	MoveToCommand(int x, int y);
	void execute(Robot& robot) override;
};

