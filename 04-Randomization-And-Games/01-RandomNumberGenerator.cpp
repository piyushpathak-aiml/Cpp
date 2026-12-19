#include <iostream>
#include <ctime>

int main () {
    // pseudo-random = NOT truly random (but close)

    // Random function
    srand(time(NULL));

    std::cout << "**********\n";

    // Declaration and assignment

    // int num = (rand() % 6) + 1; // for a dice (1-6)
    
    // int num = (rand() % 20) + 1; // for a 20-sided dice (1-20)
    
    //int num = (rand() % 100) + 1; // for a number between 1-100

    // for 3 dice
    int num1 = (rand() % 6) + 1;
    int num2 = (rand() % 6) + 1;
    int num3 = (rand() % 6) + 1;


    // Display output
    std::cout << num1 << std::endl;
    std::cout << num2 << std::endl;
    std::cout << num3 << std::endl;

    std::cout << "**********\n";

    return 0;
}