#include "subsystems/TitanTest.h"

#define DEBUG true

TitanTest::TitanTest()
{
    ResetEncoders();
    ResetYaw();

    //Motor Invert Flags comment out when needed
    // frontLeft.SetInverted(true);
    // frontLeft.InvertRPM();
    frontLeftEncoder.SetReverseDirection();

    // backLeft.SetInverted(true);
    backLeft.InvertRPM();
    // backLeftEncoder.SetReverseDirection();

    frontRight.SetInverted(true);
    //frontRight.InvertRPM();
    frontRightEncoder.SetReverseDirection();

    backRight.SetInverted(true);
    //backRight.InvertRPM();
    backRightEncoder.SetReverseDirection();

    std::cout << "VMX2 Firmware: : " << navX.GetFirmwareVersion() << std::endl;
    navX.EnableLogging(true);

}

void TitanTest::Periodic()
{
    //Only want this data for testing. Using during robot runtime would be extra overhead not needed.
    #if DEBUG
        frc::SmartDashboard::PutNumber("Yaw", GetYaw());
        frc::SmartDashboard::PutNumber("Angle", GetAngle());
        frc::SmartDashboard::PutNumber("Front Left Encoder", GetFrontLeftEncoder());
        frc::SmartDashboard::PutNumber("Back Left Encoder", GetBackLeftEncoder());
        frc::SmartDashboard::PutNumber("Front Right Encoder", GetFrontRightEncoder());
        frc::SmartDashboard::PutNumber("Back Right Encoder", GetBackRightEncoder());
        frc::SmartDashboard::PutNumber("Front Left RPM", frontLeft.GetRPM());
        frc::SmartDashboard::PutNumber("Back Left RPM", backLeft.GetRPM());
        frc::SmartDashboard::PutNumber("Front Right RPM", frontRight.GetRPM());
        frc::SmartDashboard::PutNumber("Back Right RPM", backRight.GetRPM());
    #endif
}

void TitanTest::ResetEncoders()
{
    frontLeftEncoder.Reset();
    backLeftEncoder.Reset();
    frontRightEncoder.Reset();
    backRightEncoder.Reset();
}

void TitanTest::ResetYaw()
{
    navX.ZeroYaw();
}

double TitanTest::GetFrontLeftEncoder()
{
    return frontLeftEncoder.GetEncoderDistance();
}

double TitanTest::GetBackLeftEncoder()
{
    return backLeftEncoder.GetEncoderDistance();
}

double TitanTest::GetFrontRightEncoder()
{
    return frontRightEncoder.GetEncoderDistance();
}

double TitanTest::GetBackRightEncoder()
{
    return backRightEncoder.GetEncoderDistance();
}

void TitanTest::MoveMotors(double left, double right)
{
    frontLeft.Set(left);
    backLeft.Set(left);
    frontRight.Set(right);
    backRight.Set(right);
}

double TitanTest::GetYaw()
{
    return navX.GetYaw();
}

double TitanTest::GetAngle()
{
    return navX.GetAngle();
}