#include "commands/Teleop.h"

Teleop::Teleop(TitanTest* titan)
{
    AddRequirements({titan});
    this->titan = titan;
}

void Teleop::Initialize()
{
    titan->ResetEncoders();
    titan->ResetYaw();
}

void Teleop::Execute()
{
    titan->MoveMotors(0.5, 0.5);
}

void Teleop::End(bool interrupted)
{
    titan->MoveMotors(0.0, 0.0);
}

bool Teleop::IsFinished()
{
    return false;
}