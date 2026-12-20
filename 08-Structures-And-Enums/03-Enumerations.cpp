#include <iostream>

// Enum declaration
enum Day {sunday = 1, monday = 2, tuesday = 3, wednesday = 4, thursday = 5, friday = 6, saturday = 7 };

int main () {
    // enums = a user-defined data type that consists
    // of paired named-integer constants
    // GREAT if you have a set of potential options

    // Declaration and assignment
    // std::string today = "sunday"; if we use this as the declaration and make a switch(today) i will not work and ask for a integer value
    // by enum we associate an integer value with the days and the switch-case works 

    Day today = sunday;

    std::cout << "**********\n";

    // Switch-case
    switch (today) {
        case sunday : std::cout << "It is Sunday!\n";
        break;
        case monday : std::cout << "It is Monday!\n";
        break;
        case tuesday : std::cout << "It is Tuesday!\n";
        break;
        case wednesday : std::cout << "It is Wednesday!\n";
        break;
        case thursday : std::cout << "It is Thursday!\n";
        break;
        case friday : std::cout << "It is Friday!\n";
        break;
        case saturday : std::cout << "It is Saturday!\n";
        break;
    }

    std::cout << "**********\n";

    return 0;
}