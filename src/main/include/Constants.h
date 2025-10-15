/*----------------------------------------------------------------------------*/
/* Copyright (c) 2019 FIRST. All Rights Reserved.                             */
/* Open Source Software - may be modified and shared by FRC teams. The code   */
/* must be accompanied by the FIRST BSD license file in the root directory of */
/* the project.                                                               */
/*----------------------------------------------------------------------------*/

#pragma once

#define _USE_MATH_DEFINES
#include <math.h>

namespace constant
{
    //Motors
    static constexpr int TITAN_ID       = 42;
    static constexpr int FRONT_LEFT     = 2;
    static constexpr int BACK_LEFT      = 3;
    static constexpr int FRONT_RIGHT    = 0;
    static constexpr int BACK_RIGHT     = 1;

    //Encoder
    static constexpr double WHEEL_RADIUS    = 51.0; //mm
    static constexpr double PULSE_PER_REV   = 1464.0;
    static constexpr double GEAR_RATIO      = 1.0/1.0;
    static constexpr double ENCODER_PULSE_RATIO = PULSE_PER_REV * GEAR_RATIO;
    static constexpr double DIST_PER_TICK   =   (M_PI * 2.0 * WHEEL_RADIUS) / ENCODER_PULSE_RATIO;
}