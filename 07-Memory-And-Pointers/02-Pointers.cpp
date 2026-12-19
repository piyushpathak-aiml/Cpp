#include <iostream>

int main () {
    // pointers = variable that stores a memory address of another variable
    // sometimes it's easier to work with an address

    // & address-of operator
    // * dereference operator

    // Declaration and asssignment
    std::string name = "Peter";
    int age = 21;
    std::string freePizzas[5] = {"pizza1", "pizza2", "pizza3", "pizza4", "pizza5"};

    std::string *pName = &name;
    int *pAge = &age;
    std::string *pFreePizzas = freePizzas; // an array is already a memory address

    std::cout << "**********\n";

    // Display output
    std::cout << pName << '\n'; // pName contains the address of name
    std::cout << *pName << '\n'; // *pName contains the value of name

    std::cout << pAge << '\n'; // pAge contains the address of age
    std::cout << *pAge << '\n'; // *pAge contains the value of age

    std::cout << pFreePizzas << '\n'; // pFreePizzas contains the address of freePizzas
    std::cout << *pFreePizzas << '\n'; // *pFreePizzas contains the value of freePizzas

    std::cout << "**********\n";

    return 0;
}