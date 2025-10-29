#include "NetworkInterface.h"
#include <iostream>

// Pre-defined data requests
std::string dataSourceRequest = "Please enter the source port: ";
std::string dataDestRequest = "Please enter the destination port: ";
std::string dataDataRequest = "Please enter the message: ";

// Function to prompt user for the source port
std::string askUserForSourcePort() {
    int sourcePort = askForIntInput(dataSourceRequest);
    return intToBin(sourcePort, 16);
}

// Function to prompt user for the destination port
std::string askUserForDestinationPort() {
    int destinationPort = askForIntInput(dataDestRequest);
    return intToBin(destinationPort, 16);
}

// Function to prompt user for the data
std::string askUserForData() {
    std::string data = askForStringInput(dataDataRequest);
    return stringToBin(data, 5);
}

// Function to form a UDP packet from user input
std::string formUDPFromUserInput() {
    std::string sourcePort = askUserForSourcePort();
    std::string destinationPort = askUserForDestinationPort();
    std::string data = askUserForData();

    // Calculate the length based on the entire packet's length
    int lengthValue = (data.length() / 5);  // Data length in characters

    // Convert length to a 16-bit binary string
    std::string length = intToBin(lengthValue, 16);
    
    std::string checksum = "1111111100000000";
    return sourcePort + destinationPort + length + checksum + data;
}


// Function to pretty print the UDP packet in binary format
void prettyPrint(std::string UDPPacket) {
    std::cout << "Source Port: " << UDPPacket.substr(0, 16) << std::endl;
    std::cout << "Destination Port: " << UDPPacket.substr(16, 16) << std::endl;
    std::cout << "Length: " << UDPPacket.substr(32, 16) << std::endl;
    std::cout << "Checksum: " << UDPPacket.substr(48, 16) << std::endl;
    std::cout << "Message: " << UDPPacket.substr(64) << std::endl;
}

// Function to print the UDP packet in integer format
void packetPrint(std::string UDPPacket) {
    std::cout << "Source Port: " << hexBinToInt(UDPPacket.substr(0, 16)) << std::endl;
    std::cout << "Destination Port: " << hexBinToInt(UDPPacket.substr(16, 16)) << std::endl;
    std::cout << "Length: " << hexBinToInt(UDPPacket.substr(32, 16)) << std::endl;
    std::cout << "Checksum: " << hexBinToInt(UDPPacket.substr(48, 16)) << std::endl;
    std::cout << "Message: " << binToString(UDPPacket.substr(64), 5) << std::endl;
}
