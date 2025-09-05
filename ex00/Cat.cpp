#include "Cat.hpp"

#include "Display.hpp"

const char *Cat::thisClassName = "Cat";
static const TextColor classColor = BLUE;

Cat::Cat() : Animal() {
    type = "Cat";
    Display::call(thisClassName, "Default Constructor", classColor);
}

Cat::~Cat() { Display::call(thisClassName, "Destructor", classColor); }

Cat::Cat(Cat const &other) : Animal(other) {
    Display::call(thisClassName, "Copy Constructor", classColor);
}

Cat &Cat::operator=(Cat const &other) {
    if (this != &other) {
        Animal::operator=(other);
    }
    Display::call(thisClassName, "Copy Assignment Operator", classColor);
    return *this;
}

void Cat::makeSound() const {
    Display::call(thisClassName, "makeSound()", classColor);
    std::cout << "Nyaa!" << std::endl;
}
