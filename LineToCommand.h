#pragma once
#include "Command.h"
class LineToCommand : public Command
{
private:
	Point target;

public:
	LineToCommand(int x, int y);
	void execute(Robot& robot) override;
};

