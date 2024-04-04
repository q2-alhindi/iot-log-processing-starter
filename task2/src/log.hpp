#pragma once  // Preprocessor directive to ensure that the header file is included only once during compilation
#include <string>  // Including the string library for string manipulation
#include <fstream>  // Including the file stream library for file I/O operations

class Log {  // Defining a class named 'Log'
private:
    std::ifstream logFile;  // Declaring a private member variable 'logFile' of type 'ifstream' for reading from a file
    std::string currentLine;  // Declaring a private member variable 'currentLine' of type 'string' to store the current line being read

public:
    Log();  // Declaration of the constructor for the 'Log' class
    ~Log();  // Declaration of the destructor for the 'Log' class
    bool create_log(const std::string& filename);  // Declaration of a public member function 'create_log' which takes a string parameter 'filename' and returns a boolean
    bool next();  // Declaration of a public member function 'next' which returns a boolean
    std::string line();  // Declaration of a public member function 'line' which returns a string
    std::string level();  // Declaration of a public member function 'level' which returns a string
    std::string reformat();  // Declaration of a public member function 'reformat' which returns a string
};
