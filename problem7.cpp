//
// Created by Ilg�ar Tojiyev on 09/09/25.
//

#include <iostream>

int main() {

    // Problem 7
    int num1, num2;
    std::cin >> num1 >> num2;
    int problem = 3*(num1^2+3)/(num2/4)+3;
    std::cout <<"The result: " << problem << std::endl;
}