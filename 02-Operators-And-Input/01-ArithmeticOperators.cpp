#include <iostream>

int main() {

    // arithmetic operators = return the result of a specific
    // arithmetic operation ( + - * /)

    // Declaration and Assignment
    int students = 20;

    // Calculations
    
    // students + students = 2;
    // students += 2;
    // student++;

    // students - students = 2;
    // students -= 2;
    // student--;

    // students = students * 2;
    // students *= 2;

    // students = students / 2;
    // students /= 2;

    int remainder = students % 3;

    // Display output
    std::cout << "**********" << std::endl;
    std::cout << students << std::endl;
    std::cout << remainder << std::endl;
    std::cout << "**********" << std::endl;

    // the order of caluclation is decided by the order of precedence
    // parenthesis
    // multiplication and division (right to left)
    // addition and subtraction (right to left)

    students = 6 - 5 + 4 * 3 / 2; // 4 times 3 first then resulting 12 divide by 2 , then 6 - 5 resulting in 1 plus the 6 from multiplication and division result, finally gives us 7 as the result

    std::cout << students << std::endl;
    std::cout << "**********" << std::endl;

    return 0;
}