#include <iostream>

int main () {
    // Null value = a value that means something has no value.
    // when a pointer is holding a null value,
    // that pointer is not pointing at anything (null pointer)

    // nullptr = keyword represents a null pointer literal

    // nullptrs are helpful qhen determining if an address
    // was successfully assigned to a operator

    // when using pointers, be careful that your code isn't
    // dereferencing nullptr or pointing to free memory
    // this will cause undefined behaviour

    // Declaration and assignment
    int *pointer = nullptr;
    int x = 123;

    pointer = &x;

    std::cout << "**********\n";

    // if-else
    if (pointer == nullptr) {
        std::cout << "Address was not assigned\n";
    }
    else {
        std::cout << "Address was assigned";
        std::cout << *pointer << '\n';
    }

    std::cout << "**********\n";

    return 0;
}