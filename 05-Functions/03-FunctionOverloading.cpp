#include <iostream>

// Function declaration
void bakePizza();
void bakePizza(std::string topping1);
void bakePizza(std::string topping1, std::string topping2);

int main () {

    // functions can share the same name but with different set of parameters
    // a function's name plus it's parameters is known as a function's signature
    // and each function signature needs to be unique

    std::cout << "**********\n";

    // function calling
    bakePizza();
    std::cout << '\n';
    bakePizza("pepperoni");
    std::cout << '\n';
    bakePizza("pepperoni", "mushroom");
    std::cout << '\n';

    std::cout << "**********\n";

    return 0;
}

// Function definition
void bakePizza() {
    std::cout << "Here is your pizza!\n";
}

void bakePizza(std::string topping1) {
    std::cout << "Here is your " << topping1 << " pizza!\n";
}

void bakePizza(std::string topping1, std::string topping2) {
    std::cout << "Here is your " << topping1 << " and " << topping2 << " pizza!\n";
}