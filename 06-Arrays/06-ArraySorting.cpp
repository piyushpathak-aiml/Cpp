#include <iostream>

// Function declaration
void sort(int array[], int size);

int main () {

    // Declaration and assignment
    int array[] = {10, 1, 9, 2, 8, 3, 7, 4, 6, 5};
    int size = sizeof(array)/sizeof(array[0]);

    // Function calling
    sort(array, size);

    std::cout << "**********\n";

    // Display output
    for (int element : array) {
        std::cout << element << " ";
    }

    std::cout << "\n**********";

    return 0;
}

// Function definition
void sort(int array[], int size) {

    // to sort in descending order we can just use,
    // if (array[j] < array[j + 1]) {}
    int temp;
    for(int i = 0; i < size - 1; i++){
        for (int j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}