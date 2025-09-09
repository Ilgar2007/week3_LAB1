//
// Created by Ilg�ar Tojiyev on 09/09/25.
//

#include <iomanip>
#include <iostream>

int main() {

    // Problem 8
    double Diameter;

    std::cout << "Give the diameter " << std::endl;
    std::cin >> Diameter;
    double area = 3.14*Diameter*Diameter;
    std::cout << area << std::endl;
}