#include <iostream>

int main () {

    // Declaration and assignment
    char op;
    double num1;
    double num2;
    double result;

    // User input
    std::cout << "********** CALCULATOR **********" << std::endl;

    std::cout << "Enter either ( + - * /): ";
    std::cin >> op;

    std::cout << "Enter num1: ";
    std::cin >> num1;

    std::cout << "Enter num2: ";
    std::cin >> num2;

    std::cout << "********************************" << std::endl;

    switch (op) {

        case '+' :
        result = num1 + num2;
        std::cout << "result: " << result << std::endl;
        break;

        case '-' :
        result = num1 - num2;
        std::cout << "result: " << result << std::endl;
        break;

        case '*' : 
        result = num1 * num2;
        std::cout << "result: " << result << std::endl;
        break;

        case '/' :
        result = num1 / num2;
        std::cout << "result: " << result << std::endl;
        break;

        default :
        std::cout << "That wasn't a valid operator!\n";
    }

    std::cout << "********************************" << std::endl;
     

    return 0;
}