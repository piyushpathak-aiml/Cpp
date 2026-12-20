#include <iostream>

class Pizza {
    public :
    std::string topping1;
    std::string topping2;

    // Cnstructors
    Pizza(){}
    Pizza (std::string topping1){
        this->topping1 = topping1;
    }
    Pizza (std::string topping1, std::string topping2){
        this->topping1 = topping1;
        this->topping2 = topping2;
    }
};

int main () {

    // overloaded constructors = multiple constructors with the same name but different parameters
    // allows for varying arguments when instantiating an object

    std::cout << "**********\n";

    // objects
    Pizza pizza1 ("pepperoni");
    Pizza pizza2 ("mushrooms", "peppers");
    Pizza pizza3;

    // Display output
    std::cout << "Pizza1 with " << pizza1.topping1 << '\n';
    std::cout << '\n';
    std::cout << "Pizza2 with " << pizza2.topping1 << " and " << pizza2.topping2 << '\n';
    std::cout << '\n';
    std::cout << "Pizza3" << '\n';

    std::cout << "**********\n";

    return 0;
}