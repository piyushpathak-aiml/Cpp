#include <iostream>

int main () {
    // type conversion = conversion of a value of one data type to another 
    // implicit = automatic
    // explicit = precede value with new data type (int)

    // Declaration and assignment
    int x = 9.54;

    // Display output
    std::cout << "**********" << std::endl;
    std::cout << x << std::endl;

    // x got implicitly type converted because it cannot hold a decimal value

    // Declaration and assignment
    double y = (int) 3.14;

    // Display output
    std::cout << "**********" << std::endl;
    std::cout << y << std::endl;

    // Display output
    std::cout << "**********" << std::endl;
    std::cout << (char) 100 << std::endl;

    // Declaration and assinment
    int correct = 8;
    int questions = 10;
    double score = correct/(double)questions * 100;

    // Display output
    std::cout << "**********" << std::endl;
    std::cout << score << "%" << std::endl;
    std::cout << "**********" << std::endl;    
    
    return 0;
}