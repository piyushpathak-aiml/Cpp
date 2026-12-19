#include <iostream>

int main () {

    // break = break out of a loop or a switch statement
    // continue = skip current iteration

    // for loop
    std::cout << "**********" << std::endl;
    for (int i = 1; i <= 20; i++) {
        if (i == 13) {
            continue;
        }
        else {
            std::cout << i << std::endl;
        }
    }
    std::cout << "**********" << std::endl;

    return 0;
}