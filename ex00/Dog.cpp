#include "Dog.hpp"

#include "Display.hpp"

const char *Dog::thisClassName = "Dog";
static const TextColor classColor = YELLOW;

Dog::Dog() : Animal() {
    type = "Dog";
    Display::call(thisClassName, "Default Constructor", classColor);
}

Dog::~Dog() { Display::call(thisClassName, "Destructor", classColor); }

Dog::Dog(Dog const &other) : Animal(other) {
    Display::call(thisClassName, "Copy Constructor", classColor);
}

Dog &Dog::operator=(Dog const &other) {
    if (this != &other) {
        Animal::operator=(other);
    }
    Display::call(thisClassName, "Copy Assignment Operator", classColor);
    return *this;
}

void Dog::makeSound() const {
    Display::call(thisClassName, "makeSound()", classColor);
    std::cout << "Wan!" << std::endl;
}
