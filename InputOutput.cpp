#include "InputOutput.h"
#include <iostream>

// Function to prompt the user for a string input
std::string askForStringInput(std::string message) {
    std::string input;
    std::cout << message << std::endl;
    std::getline(std::cin, input);
    return input;
}

// Function to prompt the user for an integer input
int askForIntInput(std::string message) {
    int input;
    std::cout << message << std::endl;
    std::cin >> input;
    std::cin.ignore(10000, '\n'); // Clear the input buffer without using <limits>
    return input;
}

// Function to print a message to the console
void printOut(std::string message) {
    std::cout << message << std::endl;
}
