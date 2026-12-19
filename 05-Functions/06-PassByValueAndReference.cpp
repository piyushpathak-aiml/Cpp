#include <iostream>

// Function declaration
void swap (std::string &x, std::string &y);

int main() {

    // Declaration and assignment
    std::string x = "Kool-aid";
    std::string y = "Water";

    // Function calling
    swap (x, y);

    std::cout << "**********\n";

    // Display output
    std::cout << "X: " << x << '\n';
    std::cout << "Y: " << y << '\n';

    std::cout << "**********\n";

    return 0;
}

// Function definition
void swap (std::string &x, std::string &y) {
    std::string temp;
    temp = x;
    x = y;
    y = temp;
}