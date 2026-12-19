#include <iostream>
#include <cmath>

int main () {

    // Declaration and assignment
    double a;
    double b;
    double c;

    // User input
    std::cout << "**********" << std::endl;
    std::cout << "Enter side A: ";
    std::cin >> a;

    std::cout << "Enter side B: ";
    std::cin >> b;
    std::cout << "**********" << std::endl;

    // Calculations
    a = pow(a, 2);
    b = pow(b, 2);
    c = sqrt(a + b);

    // Display output
    std::cout << "side C: " << c << std::endl;
    std::cout << "**********" << std::endl;

    return 0;
}