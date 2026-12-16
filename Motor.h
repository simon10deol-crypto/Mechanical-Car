#ifndef Motor_H
#define Motor_H
#include <string>


// Representing this Motor DC for an L298N Driver
// Using it to simplify, so we need to label proper fields for direction, speed, ID/Name
// Methodology comes from previous ones such as setSpeed, setDirection, stop,
// Need to define Class Motor - Similar to Class Activity 14

enum Direct
{
    Forward,
    Backward,
    Stopped
};

class Motor {
private:
    const int MAX_SPEED = 255;
    const int LOW_SPEED = 0;
    int id;
    int speed;
    Direct direction;
    std::string name;

public:
    Motor();
    Motor(int MotorID, const std::string& motorName);

    void setSpeed(int newSpeed);
    void setDirection(Direct newDirection);
    void stop();

    int getID() const;
    int getSpeed() const;
    std::string getName() const;
    Direct getDirection() const;
};

#endif