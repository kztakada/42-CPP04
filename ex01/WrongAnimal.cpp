#include "WrongAnimal.hpp"

#include "Display.hpp"

const char *WrongAnimal::thisClassName = "WrongAnimal";
static const TextColor classColor = DEFAULT;

WrongAnimal::WrongAnimal() : type("") {
    Display::call(thisClassName, "Default Constructor", classColor);
}

WrongAnimal::~WrongAnimal() {
    Display::call(thisClassName, "Destructor", classColor);
}

WrongAnimal::WrongAnimal(WrongAnimal const &other) {
    if (this != &other) {
        type = other.type;
    }
    Display::call(thisClassName, "Copy Constructor", classColor);
}

WrongAnimal &WrongAnimal::operator=(WrongAnimal const &other) {
    if (this != &other) {
        type = other.type;
    }
    Display::call(thisClassName, "Copy Assignment Operator", classColor);
    return *this;
}

std::string WrongAnimal::getType() const {
    Display::call(thisClassName, "getType()", classColor);
    return type;
}

void WrongAnimal::makeSound() const {
    Display::call(thisClassName, "makeSound()", classColor);
    std::cout << "[ WrongAnimal sound ]" << std::endl;
}
