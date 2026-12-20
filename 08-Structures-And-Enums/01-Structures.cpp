#include <iostream>

// Struct declaration
struct student {
    std::string name;
    double cgpa;
    bool isEnrolled;
};

int main () {

    // struct = A structure that groups related variables under one name 
    // structs can contain many different data types (string, int, double, bool, etc)
    // variables in a struct are known as "members"
    // members can be access with . "Class Member Access Operator"

    // Declaration and assignment
    student student1;
    student1.name = "Peter";
    student1.cgpa = 8.5;
    student1.isEnrolled = true;

    student student2;
    student2.name = "Tony";
    student2.cgpa = 9.5;
    student2.isEnrolled = false;

    student student3;
    student3.name = "Bruce";
    student3.cgpa = 7.5;
    student3.isEnrolled = false;

    std::cout << "**********\n";

    // Display output
    std::cout << student1.name << '\n';
    std::cout << student1.cgpa << '\n';
    std::cout << student1.isEnrolled << '\n';

    std::cout << "**********\n";

    std::cout << student2.name << '\n';
    std::cout << student2.cgpa << '\n';
    std::cout << student2.isEnrolled << '\n';

    std::cout << "**********\n";

    std::cout << student3.name << '\n';
    std::cout << student3.cgpa << '\n';
    std::cout << student3.isEnrolled << '\n';

    std::cout << "**********\n";

    return 0;
}