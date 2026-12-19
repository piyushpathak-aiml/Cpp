#include <iostream>

int main () {

    // Declaration and assignment
    std::string students[] = {"Peter", "Tony", "Bruce"};

    // normally we have to manually write code for each element of the array to print them

    // for loop
    std::cout << "**********\n";

    for (int i = 0; i < sizeof(students)/sizeof(std::string); i++) {
        std::cout << students[i] << '\n';
    }

    std::cout << "**********\n";

    return 0;
}