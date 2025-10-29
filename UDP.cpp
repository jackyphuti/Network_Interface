#include "UDP.h"
#include <cmath>

// Function to convert a 16-bit binary string to an integer
int hexBinToInt(std::string bits) {
    int value = 0;
    for (int i = 0; i < 16; ++i) {
        value += bitToInt(bits[i]) * pow(2, 15 - i);
    }
    return value;
}

// Function to extract the source port from the UDP packet
std::string extractSourcePortBin(std::string UDPPacket) {
    return UDPPacket.substr(0, 16);
}

// Function to extract the destination port from the UDP packet
std::string extractDestinationPortBin(std::string UDPPacket) {
    return UDPPacket.substr(16, 16);
}

// Function to extract the length from the UDP packet
std::string extractLengthBin(std::string UDPPacket) {
    return UDPPacket.substr(32, 16);
}

// Function to extract the checksum from the UDP packet
std::string extractCheckSumBin(std::string UDPPacket) {
    return UDPPacket.substr(48, 16);
}

// Function to extract the data from the UDP packet
std::string extractDataBin(std::string UDPPacket) {
    return UDPPacket.substr(64);
}

// Function to extract the source port as an integer
int extractSourcePortInt(std::string UDPPacket) {
    return hexBinToInt(extractSourcePortBin(UDPPacket));
}

// Function to extract the destination port as an integer
int extractDestinationPortInt(std::string UDPPacket) {
    return hexBinToInt(extractDestinationPortBin(UDPPacket));
}

// Function to extract the length as an integer
int extractLengthInt(std::string UDPPacket) {
    return hexBinToInt(extractLengthBin(UDPPacket));
}

// Function to extract the checksum as an integer
int extractCheckSumInt(std::string UDPPacket) {
    return hexBinToInt(extractCheckSumBin(UDPPacket));
}

// Function to extract the data as a string
std::string extractDataStr(std::string UDPPacket) {
    return binToString(extractDataBin(UDPPacket), 5);
}
