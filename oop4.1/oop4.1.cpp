#include <iostream>
#include <typeinfo>
#include "Mammal.h"

int main() {
    const int size = 3;
    Mammal* mammals[size];

    mammals[0] = new Human("John");
    mammals[1] = new Dog("Buddy");
    mammals[2] = new Cow("Bessie");

    std::cout << "--- Polymorphic Objects Verification ---" << std::endl;

    for (int i = 0; i < size; ++i) {
        // Output actual type using RTTI
        std::cout << "Object [" << i << "] actual type: " << typeid(*mammals[i]).name() << std::endl;
        mammals[i]->describe();
        std::cout << "----------------------------------------" << std::endl;
    }

    // Cleanup
    for (int i = 0; i < size; ++i) delete mammals[i];

    return 0;
}