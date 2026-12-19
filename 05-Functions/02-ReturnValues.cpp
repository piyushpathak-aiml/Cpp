#include <iostream>

// Function declaration
double square (double length);
double cube (double length);
std::string concatString (std::string string1, std::string string2);

int main () {   
    // return = return a value back to the spot
    // where you called the encompassing function

    // Declration and assignment
    double length = 5.0;
    double area = square(length);
    double volume = cube(length);
    std::string firstName = "Peter";
    std::string lastName = "Parker";
    std::string fullName = concatString(firstName, lastName);

    std::cout << "**********\n";

    // Display output
    std::cout << "Area: " << area << "cm^2\n";
    std::cout << "Volume: " << volume << "cm^3\n";
    std::cout << "Your full name is " << fullName << std::endl;



    std::cout << "**********\n";

    return 0;
}

// Function definition
double square (double length) {
    return length * length;
}

double cube (double length) {
    return length * length * length;
}

std::string concatString (std::string string1, std::string string2) {
    return string1 + " " + string2;
}