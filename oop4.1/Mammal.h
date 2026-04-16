#pragma once
#include <string>
#include <iostream>

class Mammal {
protected:
    std::string name;
public:
    Mammal(std::string n);
    virtual ~Mammal();

    virtual void describe() const = 0;
    std::string getName() const;
};

class Human : public Mammal {
public:
    Human(std::string n);
    void describe() const override;
};

class Animal : public Mammal {
public:
    Animal(std::string n);
};

class Dog : public Animal {
public:
    Dog(std::string n);
    void describe() const override;
};

class Cow : public Animal {
public:
    Cow(std::string n);
    void describe() const override;
};