#include <iostream>  // Including the necessary header files for input/output operations
#include <fstream>   // File stream operations
#include <string>    // String manipulation operations
//
std::string line(std::string& LogLine){  // Defining a function named 'line' which takes a reference to a string as input and returns a string
    size_t Startpos = LogLine.find(":")+2;  // Finding the position of the first colon in the input string and adding 2 to get the start position
    if (Startpos != std::string::npos){  // Checking if the start position is not equal to 'npos' (no position)
        return LogLine.substr(Startpos);  // Returning a substring starting from the calculated position
    }
    return "";  // Returning an empty string if no colon is found
}

int main() {  
    std::ifstream LogFile("log.in");  // Opening a file stream for reading from a file named 'log.in'
    std::string LogLine;  // Declaring a string variable to store each line of the file

    if(LogFile.is_open()){  // Checking if the file stream is open
        while(getline(LogFile,LogLine)){  // Looping through each line of the file
            std::string message = line(LogLine);  // Extracting the message portion from the line using the 'line' function
            std::cout << message << std::endl;  // Outputting the extracted message to the console
        }
        LogFile.close();  // Closing the file stream
    }

    return 0;  // Indicating successful completion of the program
}
