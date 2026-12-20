#include <iostream>

// Template and function declaration and definition
template <typename T, typename U> // we added U so that we can use multiple data types in function call
auto max (T x, U y) {
    return (x > y) ? x : y;
}
int main () {   

    // function template = decribes what a function looks like.
    // Can be used to generate as many overloaded functions
    // as needed, each using different data types

    std::cout << "**********\n";

    // Function calling
    std::cout << max (1, 2) << '\n';
    std::cout << max (1, 2.1) << '\n';
    std::cout << max (1.1, 2.1) << '\n';
    std::cout << max ('1', '2') << '\n';

    std::cout << "**********\n";

    return 0;
}

/*
This would have been the general approach to make a function work with multiple data types

int max (int x, int y) {
    return (x > y) ? x : y;
}

double max (double x, double y) {
    return (x > y) ? x : y;
}

char max (char x, char y) {
    return (x > y) ? x : y;
}
*/