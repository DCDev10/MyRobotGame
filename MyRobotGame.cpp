#include <iostream>

#include "Robot.h"
#include "Grid.h"
#include "CommandFactory.h"
#include "ConsoleRenderer.h"

class Application {
private:
    Robot robot;
    std::shared_ptr<Grid> grid;
    CommandFactory factory;

public:
    Application() : grid{ nullptr }, robot{ Robot(nullptr) } {
        factory = CommandFactory();
        factory.registerAllCommand();
    }

    void Run() {
        std::cout << "ROBOT GAME" << std::endl;
        std::cout << "------------------------------" << std::endl;
        std::cout << "Available commands: DIMENSION n, MOVE_TO x,y, LINE_TO x,y, EXIT" << std::endl;
        std::cout << "Please enter size of Grid (Command: DIMENSION n)..." << std::endl;
        std::string line;

        while (true) {
            std::cout << "> ";
            if (!std::getline(std::cin, line)) {
                break; 
            }

            std::stringstream ss_check(line);
            std::string commandName;
            ss_check >> commandName;
            if (commandName == "EXIT") {
                std::cout << "Exiting game." << std::endl;
                break;
            }

            auto command = factory.getCommand(line);
            if (command) {
                if (!grid && dynamic_cast<DimensionCommand*>(command.get()) == nullptr) {
                    std::cout << "Error: First command must be DIMENSION." << std::endl;
                    continue;
                }
                command->execute(robot);
                grid = robot.getGrid();

                if (grid) {
                    ConsoleRenderer renderer;
                    renderer.render(*grid);
                }
            }
            std::cout << "Available commands: DIMENSION n, MOVE_TO x,y, LINE_TO x,y, EXIT" << std::endl;
        }
    }
};

int main() {
    Application app;

    app.Run();

    return 0;
}
