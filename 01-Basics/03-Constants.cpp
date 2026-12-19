#include <iostream>

int main() {

    // The const keyword specifies that a variable's value is constant
    // tells the compiler to prevent anything from modifying it
    // (Read only)

    // Declaration and assignment
    const double PI = 3.14159;
    // PI = 420.35; now PI is a constant and can't be changed by these type of modifiers

    double radius = 10;
    double circumference = 2 * PI * radius;

    // Display output
    std::cout << circumference << " cm" << std::endl;

    // constants can be used for fixed values in your project, fixed physics values etc.

    return 0;
}