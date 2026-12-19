#include <iostream>

int main () {
    // for each loop = loop that erases the traversal over an
    // iterable data set

    // Declaration and assignment
    std::string students[] = {"Peter", "Tony", "Bruce", "Steve"};
    char grades[] = {'A', 'B', 'C', 'D', 'F'};

    // for each loop
    std::cout << "**********\n";
    for (std::string student : students) {
        std::cout << student << std::endl;
    }

    std::cout << "**********\n";

    for (char grade : grades) {
        std::cout << grade << std::endl;
    }

    std::cout << "**********\n";

    return 0;
}