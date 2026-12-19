#include <iostream> 

int main() {

    // declaration
    int x; 
    int y;
    int sum;

    // assignment
    x = 5; 
    y = 10;
    sum = x + y;

    //display output
    std::cout << x << std::endl;;
    std::cout << y << std::endl;
    std::cout << sum << std::endl;

    std::cout << "**********" << std::endl;

    // Integer
    int year = 2026;
    int age = 15;

    std::cout << year << std::endl;
    std::cout << age << std::endl;

    std::cout << "**********" << std::endl;

    //Double
    double price = 10.99;
    double cgpa = 8.9;
    double temperature = 21.5;

    std::cout << price << std::endl;
    std::cout << cgpa << std::endl;
    std::cout << temperature << " Celsius" << std::endl;

    std::cout << "**********" << std::endl;

    // Char
    char grade = 'A';
    char currency = '$';

    std::cout << grade << std::endl;
    std::cout << currency << std::endl;

    std::cout << "**********" << std::endl;

    // Boolean
    bool isStudent = false;
    bool isForSale = true;

    std::cout << "is Student = " << isStudent << std::endl;
    std::cout << "is for sale = " << isForSale << std::endl;

    std::cout << "**********" << std::endl;

    // String
    std::string name = "Tony Stark";
    std::string day = "Friday";
    std::string food = "pizza";
    std::string address = "123 Fake st.";

    std::cout << "Hello " << name << std::endl;
    std::cout << "Today is" << day << std::endl;
    std::cout << "My favourite food is " << food << std::endl;
    std::cout << "I live at " << address << std::endl;

    std::cout << "**********" << std::endl;

    return 0;
}