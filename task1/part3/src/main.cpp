#include <iostream>  // Including the input/output stream library for standard I/O operations
#include <fstream>   // Including the file stream library for file I/O operations
#include <string>    // Including the string library for string manipulation

std::string reformat(std::string& LogLine) {  // Defining a function named 'reformat' that takes a reference to a string and returns a string
    size_t Startpos = LogLine.find(":") + 2;  // Finding the position of the first ':' character in the input string and adding 2 to get the start position
    size_t startbracket = LogLine.find("[");  // Finding the position of the first '[' character in the input string
    size_t endbracket = LogLine.find("]");    // Finding the position of the first ']' character in the input string

    if (startbracket != std::string::npos && endbracket != std::string::npos && Startpos != std::string::npos) {  // Checking if all positions are valid
        std::string contentBetweenBrackets = LogLine.substr(startbracket + 1, endbracket - startbracket - 1);  // Extracting content between '[' and ']' characters
        std::string part1 = LogLine.substr(Startpos);  // Extracting the substring from 'Startpos' to the end of the line
        return part1 + "(" + contentBetweenBrackets + ")";  // Concatenating substrings with additional parentheses and returning the result
    }
}

int main() {  // Defining the main function
    std::ifstream LogFile("log.in");  // Opening a file stream for reading from a file named 'log.in'
    std::string LogLine;  // Declaring a string variable to store each line of the file

    if(LogFile.is_open()){  // Checking if the file stream is open
        while(getline(LogFile, LogLine)){  // Looping through each line of the file
            std::string brackets = reformat(LogLine);  // Calling the 'reformat' function to process each line and store the result in 'brackets'
            std::cout << brackets << std::endl;  // Outputting the processed line to the console
        }
        LogFile.close();  // Closing the file stream
    }

    return 0;  // Indicating successful completion of the program
}
