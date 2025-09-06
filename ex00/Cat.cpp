#include "Cat.hpp"

#include "Display.hpp"

static const TextColor classColor = BLUE;

Cat::Cat() : Animal("Cat") {
    Display::call(this->type, "Default Constructor", classColor);
}

Cat::~Cat() { Display::call(this->type, "Destructor", classColor); }

Cat::Cat(Cat const &other) : Animal(other) {
    Display::call(this->type, "Copy Constructor", classColor);
}

Cat &Cat::operator=(Cat const &other) {
    if (this != &other) {
        Animal::operator=(other);
    }
    Display::call(this->type, "Copy Assignment Operator", classColor);
    return *this;
}

void Cat::makeSound() const {
    Display::call(this->type, "makeSound()", classColor);
    std::cout << "Nyaa!" << std::endl;
}
