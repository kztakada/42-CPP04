#include "WrongCat.hpp"

#include "Display.hpp"

const char *WrongCat::thisClassName = "WrongCat";
static const TextColor classColor = BLUE;

WrongCat::WrongCat() : WrongAnimal() {
    type = "WrongCat";
    Display::call(thisClassName, "Default Constructor", classColor);
}

WrongCat::~WrongCat() {
    Display::call(thisClassName, "Destructor", classColor);
}

WrongCat::WrongCat(WrongCat const &other) : WrongAnimal(other) {
    Display::call(thisClassName, "Copy Constructor", classColor);
}

WrongCat &WrongCat::operator=(WrongCat const &other) {
    if (this != &other) {
        WrongAnimal::operator=(other);
    }
    Display::call(thisClassName, "Copy Assignment Operator", classColor);
    return *this;
}

void WrongCat::makeSound() const {
    Display::call(thisClassName, "makeSound()", classColor);
    std::cout << "Gyuu!" << std::endl;
}