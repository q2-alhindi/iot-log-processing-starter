#include "log.hpp"
#include <iostream>
#include <string>
#include <fstream>

int main() {
    Log log;
    if (log.create_log("log.in")) {
        while (log.next()) {
            std::cout << "Line: " << log.line() << std::endl;
            std::cout << "Level: " << log.level() << std::endl;
            std::cout << "Reformatted: " << log.reformat() << std::endl;
        }
    } else {
        std::cerr << "Failed to open the log file." << std::endl;
    }

    return 0;
}
