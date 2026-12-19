#include <iostream>

int main () {

    std::string name;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    /*
    if (name.empty()) {
        std::cout << "You didn't enter your name";
    }
    else {
        std::cout << "Hello " << name << std::endl;
    }
    */

    /*
    name.clear()

    std::cout << "Hello " << name;
    */

    /*
    name.append("@gmail.com");

    std::cout << "Your username is now " << name;
    */

    // std::cout << name.at(0);

    /*
    name.insert(0, "@");

    std::cout << name;
    */

    // name.erase(0, 3);
    
    // std::cout << name.find('a');


    


    return 0;
}