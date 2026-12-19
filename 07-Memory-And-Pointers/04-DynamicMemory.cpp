#include <iostream>

int main () {
    // dynamic memory = Memory that is allocated after the program
    // is already compiled and running
    // Use the 'new' operator to allocate
    // memory in the heap rather than the stack

    // Useful when we don't know how much memory
    // we will need. Makes our programs more flexible,
    // especially when accepting user input

    // Declaration and assignment
    int *pNum = NULL;
    pNum = new int;
    *pNum = 21;

    std::cout << "**********\n";

    // Display output
    std::cout << "Address: " << pNum << '\n';
    std::cout << "Value: " << *pNum << '\n';

    std::cout << "**********\n";

    // Declaration and assignment
    char *pGrades= NULL;
    int size;

    std::cout << "How many  grades to enter in?: ";
    std::cin >> size;

    pGrades = new char[size];

    // User input
    for (int i = 0; i < size; i++) {
        std::cout << "Enter grade #" << i + 1 << ": ";
    std::cin >> pGrades[i];
    }

    // Display output
    for (int i = 0; i < size; i++) {
        std::cout << pGrades[i] << '\n';
    }

    delete pNum;
    delete[] pGrades;
    return 0;
}