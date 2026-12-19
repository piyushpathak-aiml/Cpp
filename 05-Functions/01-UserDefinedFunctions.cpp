#include <iostream>

// function declaration
void happyBirthday(std::string name, int age);

int main () {
    // function = a block of reusable code

    // Declaration and assignment
    std::string name;
    int age;

    std::cout << "**********\n";

    // User input
    std::cout << "Enter your name: ";
    std::cin >> name;

    std::cout << "Enter your age: ";
    std::cin >> age;

    // function calling
    happyBirthday(name, age);

    std::cout << "**********\n";

    return 0;
}

// function definition
void happyBirthday(std::string name, int age) {
    std::cout << "**********\n";
    std::cout << "Happy birthday to " << name << '\n';
    std::cout << "Happy birthday to " << name << '\n';
    std::cout << "Happy birthday dear " << name << '\n';
    std::cout << "Happy birthday to " << name << '\n';
    std::cout << "You are " << age << " years old" << std::endl;

}