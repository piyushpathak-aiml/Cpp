#include <iostream>

int main () {

    // if statements = do something if a condition is true.
    // if not, then don't do it.

    // Declaration and assignment
    int age;

    // User input
    std::cout << "**********";
    std::cout << "Enter your age: ";
    std::cin >> age;
    std::cout << "**********";

    // If else
    if (age >= 18) {
        std::cout << "Welcome to the site!";
    }
    else if (age < 0) {
        std::cout << "You haven't been born yet!";
    }
    else if (age > 100) {
        std::cout << "You are too old to enter!";
    }
    else {
        std::cout << "You are not old enough to enter!";
    }
    std::cout << "**********";


    return 0;
}