#ifndef SIMULATOR_H
#define SIMULATOR_H
#include "Car.h"
#include "Camera.h"
#include <vector>

enum Direction
{
    NORTH,
    EAST,
    SOUTH,
    WEST
};

class Simulator
{
    private:
        Car car;
        int x, y;
        Direction direction;
        std::vector<std::string> commands;
        // x to the right pos
        // x to left neg
        // up for y = pos
        // down for y = neg

    public:
        Simulator(); // calling sim
        void moveForward(int speed); // will update POSITION for all below
        void moveBackward(int speed);
        void turnLeft(int speed);
        void turnRight(int speed);
        void stop();
        void startCamera();
        void stopCamera();
        void captureFrame();
        void printstate() const; // Displaying the coordinate system
        void saveCommands(); // saving the commands list
        void printCommands() const; // printing the commands list
};

#endif