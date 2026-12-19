#include <iostream>

int main () {

    // sizeof() = determines the size in bytes of a:
    // variable, data type, class, objects, etc.

    // Declaration and assignment
    std::string name = "Peter Parker";
    double cgpa = 8.5;
    char grade = 'F';
    bool isStudent = true;
    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    std::string students[] = {"Spongebob", "Patrick", "Peter", "Tony"};

    // Display output
    std::cout << "**********\n";
    std::cout << sizeof(name) << " bytes\n"; // size of a string is 32 bytes,
    // because a string justs holds an address to where some text is located
    std::cout << sizeof(cgpa) << " bytes\n";
    std::cout << sizeof(grade) << " bytes\n";
    std::cout << sizeof(isStudent) << " bytes\n";
    std::cout << sizeof(grades) << " bytes\n";
    std::cout << sizeof(grades)/sizeof(char) << " bytes\n";
    std::cout << sizeof(students) << " bytes\n"; // this array contains 4 strings and 1 string is 32 bytes, hence 32 * 4 = 128 bytes is the size of array students
    std::cout << sizeof(students)/sizeof(std::string) << " elements\n";



    std::cout << "**********\n";

    return 0;
}