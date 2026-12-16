#include "Simulator.h"
#include <iostream>
#include <fstream>

Simulator::Simulator()
    : x(0), y(0), direction(NORTH)
{}

void Simulator::moveForward(int speed)
{
    // so this will update it for each pos in the SIM terms, not the car which implements
    // it with the motor code.
    commands.push_back("Forward");
    car.moveForward(speed);
    switch(direction)
    {
        case NORTH:
            y++;
            break;
        
        case SOUTH:
            y--;
            break;

        case EAST:
            x++;
            break;

        case WEST:
            x--;
            break;
    }
}

// think of moveforward but backwards, so everything is revered.
void Simulator::moveBackward(int speed)
{
    commands.push_back("Backward");
    car.moveBackward(speed);
    switch(direction)
    {
        case NORTH:
            y--;
            break;
        
        case SOUTH:
            y++;
            break;

        case EAST:
            x--;
            break;

        case WEST:
            x++;
            break;
    }
}

void Simulator::turnLeft(int speed)
{
    commands.push_back("Left");
    car.turnLeft(speed);
    switch(direction)
    {
        case NORTH:
            direction = WEST;
            break;

        case EAST:
            direction = NORTH;
            break;

        case SOUTH:
            direction = EAST;
            break;
        
        case WEST:
            direction = SOUTH;
            break;
    }
}

void Simulator::turnRight(int speed)
{
    commands.push_back("Right");
    car.turnRight(speed);
    switch(direction)
    {
        case NORTH:
            direction = EAST;
            break;

        case EAST:
            direction = SOUTH;
            break;

        case SOUTH:
            direction = WEST;
            break;
        
        case WEST:
            direction = NORTH;
            break;
    }
}

void Simulator::stop()
{
    commands.push_back("Stop");
    car.stop();
    std::cout << "Car is Stopped.\n";
}

void Simulator::printstate() const
{
    // handles just the printing of the function for the direction it goes.
    std::cout << "\nThe X-Coordinate is: " << x << "\n" << "The Y-coordinate is: " << y << "\n";
    switch (direction)
    {
        case NORTH:
            std::cout << "Direction is: North";
            break;

        case SOUTH:
            std::cout << "Direction is: South";
            break;

        case EAST:
            std::cout << "Direction is: East";
            break;

        case WEST:
            std::cout << "Direction is: West";
            break;
    }

    std::cout << "\n";
}

void Simulator::startCamera()
{
    commands.push_back("Camera On");
    car.startCamera();
}

void Simulator::stopCamera()
{
    commands.push_back("Camera Off");
    car.stopCamera();
}

void Simulator::captureFrame()
{
    commands.push_back("Camera Frame Captured");
    car.captureCameraFrame(x, y);
}

void Simulator::saveCommands()
{
    std::ofstream file("commands.txt");

    if (!file.is_open())
    {
        std::cout << "Unable to open commands.txt\n";
        return;
    }

    else
    {
        for (const std::string& cmd : commands)
        {
            file << cmd << std::endl;
        }

        file.close();

        std::cout << "Saved Command History.\n";
    }
}

void Simulator::printCommands() const
{
    std::cout << "=== Printing Commands History ===";

    if (commands.empty())
    {
        std::cout << "\nNo commands have been detected\n";
    }

    else
    {
        std::cout << "\n";
        for (const std::string& cmd : commands)
        {
            std::cout << cmd << std::endl;
        }
    }
}