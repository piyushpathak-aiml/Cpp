#include <iostream>

// Function declaration
void printInfo(const std::string name, const int age);

int main () {
    // const parameter = parameter that is effectively read-only
    // code is more secure & conveys intent
    // useful for references and pointers

    // Declaration and assignment
    std::string name = "Peter";
    int age = 21;

    std::cout << "**********\n";

    // Function calling
    printInfo(name, age);

    std::cout << "**********\n";

    return 0;
}

// Function definition
void printInfo(const std::string name, const int age) {
    std::cout << name << '\n';
    std::cout << age << '\n';
}