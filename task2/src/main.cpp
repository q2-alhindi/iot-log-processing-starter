#include "log.hpp"  // Including the header file for the 'Log' class, assuming it's in the same directory
#include <iostream>  // Including the input/output stream library for standard I/O operations
#include <string>  // Including the string library for string manipulation
#include <fstream>  // Including the file stream library for file I/O operations

int main() {  
    Log log;  // Creating an instance of the 'Log' class named 'log'
    if (log.create_log("log.in")) {  // Checking if the log file was successfully opened
        while (log.next()) {  // Looping through each line of the log file
            std::cout << "Line: " << log.line() << std::endl;  // Printing the current line number
            std::cout << "Level: " << log.level() << std::endl;  // Printing the log level
            std::cout << "Reformatted: " << log.reformat() << std::endl;  // Printing the reformatted log line
        }
    } else {  // Executed if the log file failed to open
        std::cerr << "Failed to open the log file." << std::endl;  // Printing an error message to standard error
    }

    return 0;  // Indicating successful completion of the program
}
