#pragma once

#include <functional>
#include <map>
#include <string>
#include <fstream>
#include <sstream>
#include <iostream>

#include "DimensionCommand.h"
#include "MoveToCommand.h"
#include "LineToCommand.h"

class CommandFactory {
private:
    using CommandCreator = std::function<std::unique_ptr<Command>(std::stringstream&)>;
    std::map<std::string, CommandCreator> creators;

public:
    // Register all known commands in the constructor.
    CommandFactory() {}

    void registerAllCommand() {
        registerCommand("DIMENSION", [](std::stringstream& ss) -> std::unique_ptr<Command> {
            int n;
            if (ss >> n) return std::make_unique<DimensionCommand>(n);
            return nullptr;
            });

        registerCommand("MOVE_TO", [](std::stringstream& ss) -> std::unique_ptr<Command> {
            int x, y; char comma;
            if (ss >> x >> comma >> y && comma == ',') return std::make_unique<MoveToCommand>(x, y);
            return nullptr;
            });

        registerCommand("LINE_TO", [](std::stringstream& ss) -> std::unique_ptr<Command> {
            int x, y; char comma;
            if (ss >> x >> comma >> y && comma == ',') return std::make_unique<LineToCommand>(x, y);
            return nullptr;
            });
    }

    void registerCommand(const std::string& name, CommandCreator creator) {
        creators[name] = creator;
    }

    std::unique_ptr<Command> getCommand(const std::string& line) {
        std::stringstream ss(line);
        std::string commandName;
        ss >> commandName;

        auto it = creators.find(commandName);
        if (it != creators.end()) {
            auto command = it->second(ss);
            if (!command) {
                std::cout << "Error: Invalid arguments for command " << commandName << " in line: \"" << line << "\"" << std::endl;
            }
            return command;
        }

        if (!commandName.empty() && commandName[0] != '#') {
            std::cout << "Error: Unknown command '" << commandName << "' in line: \"" << line << "\"" << std::endl;
        }
        return nullptr;
    }
};