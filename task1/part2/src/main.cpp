#include <iostream>  // Including the input/output stream library for standard I/O operations
#include <fstream>   // Including the file stream library for file I/O operations
#include <string>    // Including the string library for string manipulation

std::string line(std::string& LogLine) {  // Defining a function named 'line' that takes a reference to a string and returns a string
    size_t Startpos = LogLine.find("[") + 1;  // Finding the position of the first '[' character in the input string and adding 1 to get the start position
    if (Startpos != std::string::npos) {  // Checking if the start position is valid
        size_t Endpos = LogLine.find("]", Startpos);  // Finding the position of the ']' character starting from 'Startpos'
        if (Endpos != std::string::npos) {  // Checking if the end position is valid
            return LogLine.substr(Startpos, Endpos - Startpos);  // Returning a substring between 'Startpos' and 'Endpos'
        }
    }
    return "";  // Returning an empty string if '[' or ']' characters are not found or if 'Endpos' is invalid
}

int main() {  
    std::ifstream LogFile("log.in");  // Opening a file stream for reading from a file named 'log.in'
    std::string LogLine;  // Declaring a string variable to store each line of the file

    if(LogFile.is_open()) {  // Checking if the file stream is open
        while(getline(LogFile, LogLine)) {  // Looping through each line of the file
            std::string message = line(LogLine);  // Extracting the message portion from the line using the 'line' function
            std::cout << message << std::endl;  // Outputting the extracted message to the console
        }
        LogFile.close();  // Closing the file stream
    }

    return 0;  // Indicating successful completion of the program
}
