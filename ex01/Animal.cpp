#include "Animal.hpp"

#include "Display.hpp"

const char *Animal::thisClassName = "Animal";
static const TextColor classColor = DEFAULT;

Animal::Animal() : type("") {
    Display::call(thisClassName, "Default Constructor", classColor);
}

Animal::~Animal() { Display::call(thisClassName, "Destructor", classColor); }

Animal::Animal(Animal const &other) {
    if (this != &other) {
        type = other.type;
    }
    Display::call(thisClassName, "Copy Constructor", classColor);
}

Animal &Animal::operator=(Animal const &other) {
    if (this != &other) {
        type = other.type;
    }
    Display::call(thisClassName, "Copy Assignment Operator", classColor);
    return *this;
}

std::string Animal::getType() const {
    Display::call(thisClassName, "getType()", classColor);
    return type;
}

void Animal::makeSound() const {
    Display::call(thisClassName, "makeSound()", classColor);
    std::cout << "[ Animal sound ]" << std::endl;
}
