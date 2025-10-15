#pragma once

#include <frc2/command/CommandBase.h>
#include <frc2/command/CommandHelper.h>

#include "subsystems/TitanTest.h"

class Teleop : public frc2::CommandHelper<frc2::CommandBase, Teleop> 
{
    public:
        explicit Teleop(TitanTest* titan);

        void Initialize() override;
        void Execute() override;
        void End(bool interrupted) override;
        bool IsFinished() override;
    
    private:
        TitanTest* titan;
};