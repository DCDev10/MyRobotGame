#pragma once
#include "Command.h"
class DimensionCommand : public Command
{
private:
    int m_size;
public:
    explicit DimensionCommand(int n);
    void execute(Robot& robot) override;
};

