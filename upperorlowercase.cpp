#include <iostream>
#include <cctype>

bool isUpperCase(char ch) {
    return std::isupper(ch); // Check if the character is uppercase using the standard library function
}

bool isLowerCase(char ch) {
    return std::islower(ch); // Check if the character is lowercase using the standard library function
}

int main() {
    char input;
    std::cout << "Enter a character: ";
    std::cin >> input;
    
    if (isUpperCase(input)) { // Check if the character is uppercase
        std::cout << "The character is uppercase." << std::endl;
    } else if (isLowerCase(input)) { // Check if the character is lowercase
        std::cout << "The character is lowercase." << std::endl;
    } else { // If the character is neither uppercase nor lowercase
        std::cout << "The character is neither uppercase nor lowercase." << std::endl;
    }
    
    return 0;
}