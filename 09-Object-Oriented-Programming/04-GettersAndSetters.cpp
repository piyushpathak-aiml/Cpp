#include <iostream>

class Stove{
    private :
        int temperature = 0;
    
    public :

    // getter
    int getTemperature() {
        return temperature;
    }

    // setter
    void setTemperature (int temperature) {
        if (temperature < 0) {
            this->temperature = 0;
        }
        else if (temperature >= 10) {
            this->temperature = 10;
        }
        else {
            this->temperature = temperature;
        }
    }
};

int main () {

    // Abstraction = hiding unnecessary data from outside a class
    // getter = function that makes a private attribute READABLE
    // setter = function that makes a private attribute WRITABLE

    std::cout << "**********\n";

    // objects
    Stove stove;

    // stove.temperature = 1000000;
    stove.setTemperature(5);


    // Display output
    std::cout << "The temperature setting is: " << stove.getTemperature() << '\n';

    std::cout << "**********\n";

    return 0;
}