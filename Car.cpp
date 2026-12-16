#include "Car.h"
#include <string>

Car::Car()
    : name("MECHANUM-CAR"),
      frontLeft(1, "Front Left"),
      frontRight(2, "Front Right"),
      rearLeft(3, "Rear Left"),
      rearRight(4, "Rear Right"),
      camera()
{
}

void Car::applyMotorState(int flSpeed, Direct flDir,
                             int frSpeed, Direct frDir,
                             int rlSpeed, Direct rlDir,
                             int rrSpeed, Direct rrDir) 
{
   frontLeft.setDirection(flDir);
   frontLeft.setSpeed(flSpeed);

   frontRight.setDirection(frDir);
   frontRight.setSpeed(frSpeed);

   rearLeft.setDirection(rlDir);
   rearLeft.setSpeed(rlSpeed);

   rearRight.setDirection(rrDir);
   rearRight.setSpeed(rrSpeed);
}

void Car::moveForward(int speed) 
{
    applyMotorState(speed, Forward,
                    speed, Forward,
                    speed, Forward,
                    speed, Forward);
}

void Car::moveBackward(int speed) 
{
    applyMotorState(speed, Backward,
                    speed, Backward,
                    speed, Backward,
                    speed, Backward);
}

void Car::turnLeft(int speed) 
{
    applyMotorState(speed, Backward,
                    speed, Forward,
                    speed, Backward,
                    speed, Forward);
}

void Car::turnRight(int speed) 
{
    applyMotorState(speed, Forward,
                    speed, Backward,
                    speed, Forward,
                    speed, Backward);
}

void Car::stop() 
{
    applyMotorState(0, Stopped,
                    0, Stopped,
                    0, Stopped,
                    0, Stopped);
}

std::string Car::getCarName() const
{
    return name;
}

void Car::startCamera() 
{
    camera.startStream();
}

void Car::stopCamera() 
{
    camera.stopStream();
}

void Car::captureCameraFrame(int x, int y) 
{
    camera.captureFrame(x, y);
}