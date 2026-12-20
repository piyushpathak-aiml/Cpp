#include <iostream>
class Animal {
    public :
    bool alive = true;

    // methods
    void eat() {
        std::cout << "This animal is eating\n";
    }
};

class Dog : public Animal {
    public : 
    void bark() {
        std::cout << "The dog goes woof!\n";
    }
};

class Cat : public Animal {
    public : 
    void meow() {
        std::cout << "The cat goes meow!\n";
    }
};

class Cow : public Animal {
    public : 
    void moo() {
        std::cout << "The cow goes moo!\n";
    }
};


int main () {

    // inheritance = A class can receive attributes and methods from another class
    // Children classes inherit from a parent class
    // Helps to reuse similar code found within multiple classes

    std::cout << "**********\n";

    // objects
    Dog dog;
    Cat cat;
    Cow cow;

    // function calling and output display
    std::cout << dog.alive << '\n';
    dog.eat();
    dog.bark();
    std::cout << '\n';
    std::cout << cat.alive << '\n';
    cat.eat();
    cat.meow();
    std::cout << '\n';
    std::cout <<cow.alive << '\n';
    cow.eat();
    cow.moo();
    std::cout << '\n';

    std::cout << "**********\n";

    return 0;
}