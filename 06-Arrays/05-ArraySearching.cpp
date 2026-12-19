#include <iostream>

// Function declaration
int searchArray(int array[], int size, int element);

int main () {

    // Declaration and assignment
    int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(numbers)/sizeof(numbers[0]);
    int index;
    int myNum;

    // User input
    std::cout << "Enter element to search for: ";
    std::cin >> myNum;

    // Function calling
    index = searchArray(numbers, size, myNum);

    std::cout << "**********\n";

    // If statement
    if(index != -1){
        std::cout << myNum << " is at index " << index << '\n';
    }
    else {
        std::cout << myNum << " is not in the array\n";
    }

    std::cout << "**********\n";

    return 0;
}

// Function definition
int searchArray(int array[], int size, int element) {
    for (int i = 0; i < size; i++){
        if (array[i] == element){
            return i;
        }
    }

    return -1;
}