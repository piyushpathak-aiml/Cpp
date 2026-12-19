#include <iostream>
#include <ctime>

int main () {

    // Random function
    srand(time(0));

    std::cout << "**********\n";

    // Declaration and assignment
    int randNum = rand() % 5 + 1;

    // Switch-case
    switch(randNum) {
        case 1 :
        std::cout << "You win a bumper sticker!\n";
        break;
        case 2 :
        std::cout << "You win a t-shirt!\n";
        break;
        case 3 :
        std::cout << "You win a free lunch!\n";
        break;
        case 4 :
        std::cout << "You win a gift card!\n";
        break;
        case 5 :
        std::cout << "You win concert tickets!\n";
        break;
    }

    std::cout << "**********\n";

    return 0;
}