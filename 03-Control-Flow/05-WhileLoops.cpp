#include <iostream>

int main () {

    // Declaration and assingment
    std::string name;

    // User input
    std::cout << "**********" << std::endl;
    while(name.empty()) {
    std::cout << "Enter your name: ";
    std::getline (std::cin, name);
    }

    // Display output
    std::cout << "**********" << std::endl;
    std::cout << "Hello " << name << std::endl;
    std::cout << "**********" << std::endl;

    return 0;
}