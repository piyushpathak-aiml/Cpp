#include <iostream>

int main() {
    // array =  a data struture that can hold multiple values
    // values are accessed by an indexed number
    // "kind of like a variable that holds multiple values"
    // an array can only be of a single data type

    // Declaration and assignment
    // std::string cars[] = {"Corvette", "Mustang", "Camry"}; we can make an array of cars like this or,
    std::string cars[3];

    cars[0] = "Corvette";
    cars[1] = "Mustang";
    cars[2] = "Camry";

    // Display output
    std::cout << "**********\n";
    std::cout << cars << '\n'; // this prints something like 0xb9129ff7d0 , which is a memory address of where our array is located 
    // so we can't simply print arrays like this

    // we can print each element of the array one by one by using,
    std::cout << cars[0] << '\n';
    std::cout << cars[1] << '\n';
    std::cout << cars[2] << '\n';

    std::cout << "**********\n";

    return 0;
}