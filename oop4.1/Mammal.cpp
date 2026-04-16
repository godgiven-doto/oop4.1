#include "Mammal.h"


Mammal::Mammal(std::string n) : name(n) {}
Mammal::~Mammal() {}
std::string Mammal::getName() const { return name; }


Human::Human(std::string n) : Mammal(n) {}
void Human::describe() const {
    std::cout << "Human: " << name << std::endl;
}


Animal::Animal(std::string n) : Mammal(n) {}

Dog::Dog(std::string n) : Animal(n) {}
void Dog::describe() const {
    std::cout << "Dog: " << name << " (Bark!)" << std::endl;
}


Cow::Cow(std::string n) : Animal(n) {}
void Cow::describe() const {
    std::cout << "Cow: " << name << " (Moo!)" << std::endl;
}