#include <iostream>
#include <vector>

//typedef std::vector<std::pair<std::string, int>> pairlist_t;
//typedef std::string text_t;
//typedef int number_t;

using text_t = std::string;
using number_t = int;

int main () {

    // typedef = reserved keyword used to create an additional name 
    // (alias) for another data type.
    // New identifier for an existing type
    // Helos with readability and reduces typos
    // Use when there is a clear benefit 
    // Replaced with 'using' (work better w/ templates)

    // Declaration and assignment
    text_t firstname = "Peter";
    number_t age = 21;

    // Display output
    std::cout << "**********" << std::endl;
    std::cout << firstname << std::endl;
    std::cout << age << std::endl;
    std::cout << "**********" << std::endl;


    return 0;
}