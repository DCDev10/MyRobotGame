#pragma once

#include <memory>

#include "Robot.h"
#include "Grid.h"

class Command
{
public:
	Command() {}
	virtual ~Command() = default;
	virtual void execute(Robot& robot) = 0;
};

