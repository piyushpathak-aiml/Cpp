#include <iostream>

namespace first {
    int x = 1;
}

namespace second {
    int x = 2;
}

int main() {

    // Namespace = provides a solution for preventing name conflicts
    // in large proects. Each entity needs a unique name.
    // A namespace allows for identically named entities
    // as long as the namespaces are different

    int x = 0;
    // we can't make another declaration for variable "x".

    // but we can through namespaces

    std::cout << "**********" << std::endl;
    std::cout << x << std::endl;
    std::cout << first::x << std::endl;
    std::cout << second::x << std::endl;
    std::cout << "**********" << std::endl;

    // if not specified then always the local variable is used 
    // but if inside the main function we write
    // using namespace first or using namespace second
    // and even if no variable is declared in main function named as "x" we can display "x" because it lies in namespace that we are using


    // we can also use namespace std to cut our need of typing like,
    // we can write cout << x; instead of std::cout << x;
    // and string name = "Peter"; instead of std::string name = "Peter";

    // using namespace std removes our need to write every std where it used as the prefix , but we can also expilicitly exclude them like,
    // using std::cout;
    // using std::string;
    

    return 0;
}