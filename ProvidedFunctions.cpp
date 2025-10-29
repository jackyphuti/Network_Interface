#include "ProvidedFunctions.h"
#include <cmath>  // For pow

// Function to convert a bit character '0' or '1' to an integer value
int bitToInt(char bit) {
    return (bit == '0') ? 0 : 1;
}

// Function to convert an integer to a binary string (recursive)
std::string intToBin(int number) {
    std::string res = "";
    switch (number % 2) {
        case 0:
            res += "0";
            break;
        default:
            res += "1";
    }
    return number <= 1 ? res : res += intToBin(number / 2);
}

// Function to convert an integer to a binary string of specified length
std::string intToBin(int number, int length) {
    std::string bits = intToBin(number);
    std::string temp = "";
    for (int i = bits.length() - 1; i >= 0; i--) {
        temp += bits[i];
    }
    bits = temp;
    for (int i = bits.length(); i < length; i++) {
        bits = "0" + bits;
    }
    return bits;
}

// Function to convert a string to a binary string with each character represented by specified bit length
std::string stringToBin(std::string str, int length) {
    std::string bits = "";
    for (int i = 0; i < str.length(); i++) {
        char c = str[i];
        if (c >= 'a' && c <= 'z') {
            c -= 'a' - 'A'; // Convert to uppercase manually
        }
        int diff = c - 'A';
        bits += intToBin(diff, length);
    }
    return bits;
}

// Function to convert a binary string to its corresponding string representation
std::string binToString(std::string str, int length) {
    std::string res = "";
    while (str.length() >= length) {
        std::string bits = str.substr(0, length);
        str = str.substr(length);
        int val = 0;
        for (int i = 0; i < bits.length(); i++) {
            int v = bitToInt(bits[i]);
            val += v * pow(2, bits.length() - 1 - i);
        }
        res += ('A' + val);
    }
    return res;
}
