#include "log.hpp"          // Including the header file for the 'Log' class
#include "simpletest.h"     // Including the header file for the testing framework
using namespace std;        // Using the standard namespace

char const * groups[] = {   // Declaring an array of character pointers containing test groups
    "Log",                  // Defining a test group named "Log"
};

// Defining test cases using the testing framework macro
DEFINE_TEST_G(LogTest1, Log){          
    Log log;                            // Creating an instance of the Log class
    bool success = log.create_log("log.in");  // Attempting to open the log file
    TEST_MESSAGE(success == true, "Failed to open log!!!!");  // Verifying that the log file was opened successfully
}

DEFINE_TEST_G(Logtest2, Log){          
    Log log;                            // Creating an instance of the Log class
    bool success = log.create_log("non_existent.in");  // Attempting to open a non-existent log file
    TEST_MESSAGE(success == false, "Supposed to fail to open");  // Verifying that the attempt to open the log file fails
}

DEFINE_TEST_G(Logtest3, Log){          
    Log log;                            // Creating an instance of the Log class
    log.create_log("log.in");           // Opening the log file
    bool success = log.next();          // Attempting to read the next line from the log file
    TEST_MESSAGE(success == true, "Failed to read log");  // Verifying that reading the log file was successful
}   

DEFINE_TEST_G(LogTest4, Log) {         
    Log log;                            // Creating an instance of the Log class
    log.create_log("log.in");           // Opening the log file

    int lineCount = 0;                  // Initializing a counter for the number of lines in the log file
    while (log.next()) {                // Looping through each line of the log file
        ++lineCount;                    // Incrementing the line count
    }
    TEST_MESSAGE(lineCount == 2 , "should find 2 lines in the log file!");  // Verifying that there are 2 lines in the log file
}

DEFINE_TEST_G(LogTest5, Log) {         
    Log log;                            // Creating an instance of the Log class
    log.create_log("log.in");           // Opening the log file
    log.next();                         // Moving to the next line in the log file

    std::string expectedReformattedLine = "Invalid operation (ERROR)";  // Defining the expected reformatted log line
    std::string actualReformattedLine = log.reformat();                  // Getting the actual reformatted log line

    TEST_MESSAGE(actualReformattedLine == expectedReformattedLine, "Reformatted log line does not match expected output.");  // Verifying that the actual reformatted log line matches the expected output
}

int main() {                            
    bool pass = true;                   // Initializing a variable to track overall test pass/fail status
    for (auto group : groups) {         // Iterating over each test group
        pass &= TestFixture::ExecuteTestGroup(group, TestFixture::Verbose);  // Executing the test cases in the current test group and updating the overall pass/fail status
    }
    return pass ? 0 : 1;                // Returning 0 if all tests pass, 1 otherwise
}
