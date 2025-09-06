#include "Dog.hpp"

#include "Display.hpp"

static const TextColor classColor = YELLOW;

Dog::Dog() : Animal("Dog") {
    Display::call(this->type, "Default Constructor", classColor);
}

Dog::~Dog() { Display::call(this->type, "Destructor", classColor); }

Dog::Dog(Dog const &other) : Animal(other) {
    Display::call(this->type, "Copy Constructor", classColor);
}

Dog &Dog::operator=(Dog const &other) {
    if (this != &other) {
        Animal::operator=(other);
    }
    Display::call(this->type, "Copy Assignment Operator", classColor);
    return *this;
}

void Dog::makeSound() const {
    Display::call(this->type, "makeSound()", classColor);
    std::cout << "Wan!" << std::endl;
}
