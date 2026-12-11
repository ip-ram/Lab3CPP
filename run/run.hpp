#pragma once

#include <vector>


#include "commands.hpp"

class RunCommands {
    private:
        //Set of commands
        std::vector<Command*> Commands;

    public:
        //Construction
        RunCommands(std::vector<Command*> Commands);

        //Beautiful view Command description
        void print_description();

        // Run function
        void choose_function(int number_of_function);

        //User-friendly output
        int run();
};
