#include <iostream>

// Function declaration
void walk(int steps);
int fact(int num);

int main () {
    
    // recursion = a programming technique where a fucntion 
    // invokes itself from within
    // break a complex concept into a repeatable single step

    // (itereative vs recursive)

    // advantages = less code and is cleaner
    // useful for sorting and searching algorithms

    // disadvantages = uses more memory and is slower

    std::cout << "**********\n";


    // Function calling
    walk(10);

    // Display output
    std::cout << fact(10) << '\n';

    std::cout << "**********\n";

    return 0;
}

// Function definition
void walk(int steps) {
    /*
    for (int i = 0; i < steps; i++) {
        std::cout << "You take a step!\n";
    }
    */ // this was an iterative approach

    // below is recursive approach
    if (steps > 0) {
        std::cout << "You take a step!\n";
        walk(steps - 1);
    }
}

int fact(int num) {
    if (num > 1) {
    return num * fact(num - 1);
    }
    else {
        return 1;
    }
}