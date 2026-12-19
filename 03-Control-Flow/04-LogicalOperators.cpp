#include <iostream>

int main () {

    // && = check if two conditions are true
    // || = check if atleast one condition is true
    // ! = reverse the logical state of its operand

    // Declaration and assigment
    int temperature;
    bool sunny = true;

    // User input
    std::cout << "**********" << std::endl;
    std::cout << "Enter your temperature: ";
    std::cin >> temperature;

    // If else
    // example of '&' logical opeator
    if (temperature > 0 && temperature < 30) {
        std::cout << "The temperature is good!\n";
    }
    else {
        std::cout << "The temperature is bad!\n";
    }

    // example of '||' logical operator
    /*
    if (temperature <= 0 || temperature >= 30) {
        std::cout << "The temperature is bad!";
    }
    else {
        std::cout << "The temperature is good!";
    }
    */

    // example of '!' logical operator
    if (sunny) {
        std::cout << "It is sunny outside!\n";
    }
    else {
        std::cout << "It is cloudy outside!\n";
    }

    std::cout << "**********" << std::endl;
    
    return 0;
}