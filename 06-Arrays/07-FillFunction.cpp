#include <iostream>

int main () {

    // fill() = Fills a range of element with a specified value
    // fill (begin, end, value)

    // Declaration and assignment
    // std::string foods[10] = {"pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", "pizza", };
    const int SIZE = 99;
    std::string foods[SIZE];

    // Fill function
    // fill(foods, foods + SIZE, "pizza");
    
    // we can also
    
    fill(foods, foods + (SIZE/3), "pizza");
    fill(foods + (SIZE/3), foods + (2 * (SIZE/3)), "hamburger");
    fill(foods + (2 * (SIZE/3)), foods + SIZE, "cake");


    // we would generally fill it manually like this if wee want the same value for an array of some size but,
    // if we want to fill an array with a same specified value in a range inside an array we can use the fill() function like,

    std::cout << "**********\n";

    // for each loop
    for (std::string food : foods) {
        std::cout << food << std::endl;
    }

    std::cout << "**********\n";

    return 0;
}