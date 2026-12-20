#include <iostream>

// Struct declaration
struct Car {
    std::string model;
    int year;
    std::string color;
};

// Function declaration
void printCar(Car &car);
void paintCar(Car &car, std::string color);

int main() {    

    // Car structs
    Car car1;
    Car car2;

    std::cout << "**********\n";

    // Assigning members
    car1.model = "Mustang";
    car1.year = 2024;
    car1.color = "red";

    car2.model = "Corvette";
    car2.year = 2025;
    car2.color = "blue";

    // Function calling
    paintCar(car1, "silver");
    paintCar(car2, "gold");

    printCar(car1);
    printCar(car2);


    std::cout << "**********\n";

    return 0;
}

// Function definition
void printCar(Car &car) {
    std::cout << &car << '\n';
    std::cout << car.model << '\n';
    std::cout << car.year << '\n';
    std::cout << car.color << '\n';
    std::cout << '\n';
}

void paintCar(Car &car, std::string color) {
    car.color = color;
}