#include "WrongCat.hpp"

#include "Display.hpp"

static const TextColor classColor = BLUE;

WrongCat::WrongCat() : WrongAnimal("WrongCat") {
    Display::call(this->type, "Default Constructor", classColor);
}

WrongCat::~WrongCat() { Display::call(this->type, "Destructor", classColor); }

WrongCat::WrongCat(WrongCat const &other) : WrongAnimal(other) {
    Display::call(this->type, "Copy Constructor", classColor);
}

WrongCat &WrongCat::operator=(WrongCat const &other) {
    if (this != &other) {
        WrongAnimal::operator=(other);
    }
    Display::call(this->type, "Copy Assignment Operator", classColor);
    return *this;
}

void WrongCat::makeSound() const {
    Display::call(this->type, "makeSound()", classColor);
    std::cout << "Gyuu!" << std::endl;
}