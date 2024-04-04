# Worksheet 1
## Overview
This project is designed as a starting point for Internet of Things (IoT) applications. It includes a simple C++ application that demonstrates basic log processing functionalities. The project also illustrates the use of a Makefile for building the application and a simple class for processing log files.

## Getting started
 To get a copy of the project up and running on your local machine, follow these instructions
 ### Essentials
 * C++ 17 compatible compiler (e.g g++ or clang++)
 * Make (for building the project)
 * Simpletest framework as submodule

 ### Installing
 1. Clone the Repository and navigate into the project directory:
~~~bash
git clone https://gitlab.uwe.ac.uk/q2-alhendi/iot-starter.git
cd iot_starter
~~~
2. Initialise and update the SimpleTest submodule:
 ~~~bash
git submodule init
git submodule update
~~~
3. choosing a task:
~~~bash
# for task1
cd task1
# for task2
cd task2
# for task3
cd task3
~~~
4. Build the project using these lines:
~~~bash
make
./build/app
#or
make run
#or 
make all
~~~




## Task 1: Log Processing
The initial assignment involves developing a straightforward C++ program designed to handle log files. This program is tasked with reading entries from a log file and then presenting their contents in various styles.

### Elements
* Consists of 3 parts
* Reads log entries from a file
* Displays log content to the console

### Usage
Select part:
~~~bash
#select the task
cd task1
#then select the part
cd part1 #for part1
cd part2 #for part2
cd part3 #for part3
~~~

### Make
to build the application
~~~bash
#type in the terminal
make
./build/app
#or
make run
~~~

### The Output
For part 1:
![alt text](image.png)
For part 2:
![alt text](image-1.png)
For part 3:
![alt text](image-2.png)


## Task 2
This program includes a header file and a main file that is tasked with reading entries from a log file in a different format.

### Elements
* Only a single part
* Includes a header file

    **1. log.hpp**

    **2. log.cpp**
* Displays log content to the console
### Usage
~~~bash
#select the task
cd task2
~~~
### Make
~~~bash
#type in the terminal
make
./build/app
#or
make run
~~~
### Output
![alt text](image-3.png)

## Task 3
This task involves a submodule (simpletest) and a header file and a test file responsible for running 5 tests which are supposed to succeed.

### Elements
* Only a single part
* Includes a header file, main file and tests file
* 5 tests should succeed
* Displays log content to the console

### Usage
~~~bash
cd task3
~~~
### Make
~~~bash
#type in the terminal
make test
~~~
### The Tests
Test 1:
Tests if the log file can be opened
![alt text](image-5.png)
Test 2:
Tests if a non-existent file would open
![alt text](image-6.png)
Test 3:
Tests if it can lines in the log file
![alt text](image-7.png)
Test 4:
Tests if it reads the right number of lines in the log file
![alt text](image-8.png)
Test 5:
Tests if it reformats the messages it the right way
![alt text](image-9.png)
### Output
![alt text](image-4.png)

