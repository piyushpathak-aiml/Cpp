#include <iostream>

int main () {

    // do while loop = do some block of code first,
    // then repeat again if condition is true

    // Declaration
    int number;

    // do-while loop
    std::cout << "**********" << std::endl;
    do {
        std::cout << "Enter a positive number: ";
        std::cin >> number;
    } while (number < 0);

    std::cout << "**********" << std::endl;
    std::cout << "The number is: " << number << std::endl;
    std::cout << "**********" << std::endl;

    return 0;
}