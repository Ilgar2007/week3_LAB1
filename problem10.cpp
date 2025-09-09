//
// Created by Ilg�ar Tojiyev on 09/09/25.
//

#include <iomanip>
#include <iostream>

int main() {

    // Problem 9
    int v0;
    int v1;
    int t;
    std::cout << "Give the v0 " << std::endl;
    std::cin >> v0;

    std::cout << "Give the v1 " << std::endl;
    std::cin >> v1;

    std::cout << "Give the t " << std::endl;
    std::cin >> t;

    double result = (v1-v0)/t;
    std::cout << result << std::endl;
}