#include "Motor.h"
#include <iostream>

Motor::Motor()
    : id(0), speed(0), direction(Stopped), name("MECHANUM-CAR")
{}

Motor::Motor(int MotorID, const std::string& motorName)
    : id(MotorID), speed(0), direction(Stopped), name(motorName)
{}

void Motor::setSpeed(int nextSpeed)
{
    // will take an input of 0 to 255
    // if greater or less than cases below

    if (nextSpeed > MAX_SPEED)
    {
        speed = MAX_SPEED; // setting speed val to 255
    }

    else if (nextSpeed < LOW_SPEED)
    {
        speed = LOW_SPEED; // setting speed val to 0
    }

    else
    {
        speed = nextSpeed;
    }
}

void Motor::setDirection(Direct Newdirection)
{
    direction = Newdirection;
}

void Motor::stop()
{
    speed = 0;
    direction = Stopped;
}

int Motor::getID() const
{
    return id;
}

int Motor::getSpeed() const
{
    return speed;
}

std::string Motor::getName() const
{
    return name;
}

Direct Motor::getDirection() const
{
    return direction;
}