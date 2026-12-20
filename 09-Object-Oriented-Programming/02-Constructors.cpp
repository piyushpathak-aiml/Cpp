#include <iostream>

class Student {
    public : 
    std::string name;
    int age;
    double cgpa;

    Student (std::string name, int age, double cgpa) {
        this->name = name;
        this->age = age;
        this->cgpa;
    }
};

int main () {

    // constructor = special method that is automatically called when an object is instantiated
    // useful for assigning values to attributes as arguments

    std::cout << "**********\n";

    // objects
    Student student1("Peter", 18, 8.5);
    Student student2("Tony", 27, 9.5);
    Student student3("Bruce", 30, 7);

    // Display output
    std::cout << student1.name << '\n';
    std::cout << student1.age << '\n';
    std::cout << student1.cgpa << '\n';
    std::cout << '\n';
    std::cout << student2.name << '\n';
    std::cout << student2.age << '\n';
    std::cout << student2.cgpa << '\n';
    std::cout << '\n';
    std::cout << student3.name << '\n';
    std::cout << student3.age << '\n';
    std::cout << student3.cgpa << '\n';

    std::cout << "**********\n";

    return 0;
}