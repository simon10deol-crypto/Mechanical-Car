#ifndef CAR_H
#define CAR_H

#include "Motor.h"
#include "Camera.h"

class Car 
{
    private:
        std::string name;
        Motor frontLeft;
        Motor frontRight;
        Motor rearLeft;
        Motor rearRight;
        Camera camera;

        void applyMotorState(int flSpeed, Direct flDir,
                             int frSpeed, Direct frDir,
                             int rlSpeed, Direct rlDir,
                             int rrSpeed, Direct rrDir);
    
    public:
        Car();

        void moveForward(int speed);
        void moveBackward(int speed);
        void turnLeft(int speed);
        void turnRight(int speed);
        void stop();
        std::string getCarName() const;
        void startCamera();
        void stopCamera();
        void captureCameraFrame(int x, int y);
};

#endif