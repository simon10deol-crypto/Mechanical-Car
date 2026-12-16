#include "Motor.h"
#include "Car.h"
#include "Simulator.h"
#include <iostream>
#include <string>
#include "Camera.h"

int main()
{
    Simulator sim;
    Car car;
    std::cout << "============== MECHANUM MENU ==============" << std::endl;
    int direction;
    int speed;
    int steps;

    std::cout << "\tVehicle ID/Name: " << car.getCarName() << std::endl;
    std::cout << "\nCurrent state is:\n";
    sim.printstate();

    for(;;) // Infinite Loop - Which we can break out of
    {
        std::cout << "\nPossible Actions: " << 
        "\n(1 - Forward) " << "\n(2 - Backward) " << 
        "\n(3 - Left) " << "\n(4 - Right) " <<
        "\n(5 - Stop) " << "\n(6 - Camera Toggle: On)" << 
        "\n(7 - Camera Toggle: Off)" << "\n(8 - Capture Frame)" <<
        "\n(9 - Commands History)" << "\n(10 - Quit)\n";

        std::cout << "\nEnter a choice: ";
        if (!(std::cin >> direction))
        {
            // I had to specify this section in case of a string input, as I tested this case out
            // It lead to infinite for loop, therefore we needed a checker.
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Invalid input, Numbers only:\n";
            continue; // continues program afterwards - found in C++ textbook.
        }

        std::cout << "\n";

        // Basic Template of the MENU
        // Infinite for loop update

        switch(direction)
        {
            case 1:
                std::cout << "Enter a Speed (0 - 255): ";
                std::cin >> speed;

                std::cout << "Enter a number of steps: ";
                std::cin >> steps;

                if (steps <= 0)
                {
                    std::cout << "Invalid input.\n";
                    break;
                }

                for (int i = 0; i < steps; i++)
                {
                    sim.moveForward(speed);
                }

                sim.printstate();
                break;

            case 2:
                std::cout << "Enter a Speed (0 - 255): ";
                std::cin >> speed;

                std::cout << "Enter a number of steps: ";
                std::cin >> steps;

                if (steps <= 0)
                {
                    std::cout << "\nInvalid input.\n";
                    break;
                }

                for (int i = 0; i < steps; i++)
                {
                    sim.moveBackward(speed);
                }

                sim.printstate();
                break;

            case 3: // Left Case
                std::cout << "Enter a Speed (0 - 255): ";
                std::cin >> speed;
                sim.turnLeft(speed);

                sim.printstate();
                break;

            case 4: // Right Case
                std::cout << "Enter a Speed (0 - 255): ";
                std::cin >> speed;
                sim.turnRight(speed);
            
                sim.printstate();
                break;

            case 5:
                sim.stop();
                sim.printstate();
                break;

            case 6:
                std::cout << "[Starting Camera]\n";
                sim.startCamera();
                break;
            
            case 7:
                std::cout << "[Stopping Camera]\n";
                sim.stopCamera();
                break;

            case 8:
                std::cout << "\n[Frame Captured]\n";
                sim.captureFrame();
                break;

            case 9:
                sim.printCommands();
                break;

            case 10: // exit case
                std::cout << "Exiting Program...\n";
                return 0;

            default:
                std::string checker;
                std::cout << "Invalid Selection.\n";
                std::cout << "Would you like to re-try input? (Y/N): ";
                std::cin >> checker;

                if (checker == "Y" || checker == "y")
                {
                    continue;
                }

                else if (checker == "N" || checker == "n")
                {
                    std::cout << "Exiting Program...";
                    return 0;
                }

                std::cout << "Returning to Menu: ";
                break;
        }
    }
}