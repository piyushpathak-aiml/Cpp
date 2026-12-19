#include <iostream>

// Function declaration
double getTotal(double prices[], int size);

int main () {
    
    // Declarration and assignments
    double prices[] = {49.99, 15.05, 75, 9.99};
    int size = sizeof(prices)/sizeof(prices[0]);
    double total = getTotal(prices, size);

    // Display output
    std::cout << "**********\n";
    std::cout << total << std::endl;
    std::cout << "**********\n";

    return 0;
}

// Function deifnition
double getTotal(double prices[], int size) {

// what we get here now as an argument is a pointer so we can't do size of operations to simply print it with a for loop

// so we give it the size as an argument itself separately


    double total = 0;
    for (int i = 0; i <size; i++){
        total += prices[i];
    }

    return total;
}
