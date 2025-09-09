//
// Created by Ilg�ar Tojiyev on 09/09/25.
//

#include <iostream>

int main() {
    // Problem 1
    int intNumber = 13;
    float floatNumber = 3.14159;
    double doubleNumber = 45.1234;
    bool boolean = true;
    char charName = 'A';

    std::cout << intNumber << " is the value of the integer" << " Size is " << sizeof intNumber << std::endl;

    std::cout << floatNumber << " is the value of the float" << " Size is " << sizeof floatNumber << std::endl;

    std::cout << doubleNumber << " is the value of the double number" << " Size is " << sizeof doubleNumber << std::endl;

    std::cout << boolean << " is the value of the boolean number" << " Size is " << sizeof boolean << std::endl;

    std::cout << charName << " is the character" << " Size is " << sizeof charName << std::endl;
    return 0;
}