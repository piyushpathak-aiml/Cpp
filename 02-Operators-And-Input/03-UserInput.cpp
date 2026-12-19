#include <iostream>

// cout << (insertion operator)
// cin >> (extraction operator)

int main () {

    // Declaration and assignment
    std::string name;
    int age;

    // User input
    std::cout << "**********" << std::endl;
    std::cout << "What's your name?: ";
    std::cin >> name;
    std::cout << "What's your age?: ";
    std::cin >> age;
    std::cout << "**********" << std::endl;

    // Display output
    std::cout << "Hello " << name << std::endl;
    std::cout << "You are " << age << " years old" << std::endl;
    std::cout << "**********" << std::endl;

    return 0;
}