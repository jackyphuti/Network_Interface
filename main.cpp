#include <iostream>
#include <sstream>
#include "UDP.h"
#include "NetworkInterface.h"
#include "ProvidedFunctions.h"
#include "InputOutput.h"

// Function to form and print a UDP packet from user input
void studentExample() {
    // Form UDP packet from user input
    std::string udpPacket = formUDPFromUserInput();
    
    // Print the packet in binary format
    std::cout << std::endl;
    prettyPrint(udpPacket);
    std::cout << std::endl;
    
    // Print the packet in readable format
    packetPrint(udpPacket);
    std::cout << std::endl;
}

int main() {
    studentExample();
    return 0;
}
