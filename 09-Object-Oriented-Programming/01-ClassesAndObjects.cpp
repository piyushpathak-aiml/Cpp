#include <iostream>

class Human {
    public :
    std::string name;
    std::string occupation;
    int age;

    // methods
    void eat() {
        std::cout << "This person is eating\n";
    }

    void drink() {
        std::cout << "This person is drinking\n";
    }

    void sleep() {
        std::cout << "This person is sleeping\n";
    }
};

class Car {
    public :
    std::string make;
    std::string model;
    int year;
    std::string color;

    // methods
    void accelerate() {
        std::cout << "You step on the gas!\n";
    }

    void brake() {
        std::cout << "You step on the brakes!\n";
    }

};

int main () {

    // obect = a collection of attributes an methods
    // They  an have characteristics and could perform actions
    // Can be used to mimic real world items (ex. Phone, Book, Dog)
    // Created from a class which acts as a "blue-print"

    std::cout << "**********\n";

    // object
    Human human1;
    Human human2;

    human1.name = "Peter";
    human1.occupation = "Scientist";
    human1.age = 70;

    human2.name = "Morty";
    human2.occupation = "Student";
    human2.age = 15;

    // Display output and function calling
    std::cout << human1.name << '\n';
    std::cout << human1.occupation << '\n';
    std::cout << human1.age << '\n';
    std::cout << '\n';
    human1.eat();
    human1.drink();
    human1.sleep();
    std::cout << '\n';

    std::cout << human2.name << '\n';
    std::cout << human2.occupation << '\n';
    std::cout << human2.age << '\n';
    std::cout << '\n';
    human2.eat();
    human2.drink();
    human2.sleep();
    std::cout << '\n';


    // object
    Car car1;
    
    car1.make = "Ford";
    car1.model = "Mustang";
    car1.year = 2024;
    car1.color = "Silver";

    // Display output
    std::cout << car1.make << '\n';
    std::cout << car1.model << '\n';
    std::cout << car1.year << '\n';
    std::cout << car1.color << '\n';
    std::cout << '\n';


    // fucntion calling
    car1.accelerate();
    car1.brake();

    std::cout << "**********\n";

    return 0;
}