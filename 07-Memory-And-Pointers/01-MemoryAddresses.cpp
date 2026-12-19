#include <iostream>

int main () {
    // memory address = a location in memory where data is stored
    // a memory address can accessed with & (address-of operator)

    // Declaration and assignment
    std::string name = "Peter";
    int age = 21;
    bool isStudent = true;

    std::cout << "**********\n";

    // Display output
    std::cout << &name << '\n';
    std::cout << &age << '\n';
    std::cout << &isStudent << '\n';

    std::cout << "**********\n";

    return 0;
}