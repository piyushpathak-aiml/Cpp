#include <iostream>

// Global variable declaration
int myNum = 1;

// Function declaration
void printNum();

int main () {

    // Local variables = declared inside a function or block {}
    // Global variable = declared outside of all functions
    // a function will always use the local variable first
    
    // Declaration and assignment
    int myNum = 2;

    // Function calling
    printNum();

    // Display output
    std::cout << myNum << '\n';

    // we can use global variable here too by using,
    // std::cout << ::myNum << '\n';

    return 0;
}

// Function definition
void printNum() {
    int myNum = 3; // we use this inside a fucntion to locally declare it
    std::cout << myNum << '\n';

    // we can use global variable here too by using,
    // std::cout << ::myNum << '\n';
}