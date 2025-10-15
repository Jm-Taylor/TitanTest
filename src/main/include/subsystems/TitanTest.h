#pragma once

#include <frc2/command/SubsystemBase.h>
#include <frc/smartdashboard/SmartDashboard.h>
#include "Constants.h"
#include "studica/TitanQuad.h"
#include "studica/TitanQuadEncoder.h"
#include "AHRS.h"
#include <math.h>


class TitanTest : public frc2::SubsystemBase
{
    public:
        TitanTest();
        void Periodic() override;
        double GetFrontLeftEncoder(void);
        double GetBackLeftEncoder(void);
        double GetFrontRightEncoder(void);
        double GetBackRightEncoder(void);
        double GetYaw(void);
        double GetAngle(void);
        void MoveMotors(double left, double right);
        void ResetYaw(void);
        void ResetEncoders(void);
    private:
        studica::TitanQuad frontLeft{constant::TITAN_ID, 15600, constant::FRONT_LEFT};
        studica::TitanQuad backLeft{constant::TITAN_ID, 15600, constant::BACK_LEFT};
        studica::TitanQuad frontRight{constant::TITAN_ID, 15600, constant::FRONT_RIGHT};
        studica::TitanQuad backRight{constant::TITAN_ID, 15600, constant::BACK_RIGHT};
        studica::TitanQuadEncoder frontLeftEncoder{frontLeft, constant::FRONT_LEFT, constant::DIST_PER_TICK};
        studica::TitanQuadEncoder backLeftEncoder{backLeft, constant::BACK_LEFT, constant::DIST_PER_TICK};
        studica::TitanQuadEncoder frontRightEncoder{frontRight, constant::FRONT_RIGHT, constant::DIST_PER_TICK};
        studica::TitanQuadEncoder backRightEncoder{backRight, constant::BACK_RIGHT, constant::DIST_PER_TICK};
        AHRS navX{frc::SPI::Port::kMXP, 100};
};