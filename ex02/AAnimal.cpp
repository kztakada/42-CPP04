#include "AAnimal.hpp"

#include "Display.hpp"

static const TextColor classColor = DEFAULT;

AAnimal::AAnimal() : type("AAnimal") {
    Display::call(this->type, "Default Constructor", classColor);
}

AAnimal::AAnimal(std::string const &type) : type(type) {
    Display::call(this->type, "Constructor", classColor);
}

AAnimal::~AAnimal() { Display::call(this->type, "Destructor", classColor); }

AAnimal::AAnimal(AAnimal const &other) {
    if (this != &other) {
        type = other.type;
    }
    Display::call(this->type, "Copy Constructor", classColor);
}

AAnimal &AAnimal::operator=(AAnimal const &other) {
    if (this != &other) {
        type = other.type;
    }
    Display::call(this->type, "Copy Assignment Operator", classColor);
    return *this;
}

const std::string &AAnimal::getType() const {
    Display::call(this->type, "getType()", classColor);
    return type;
}

void AAnimal::makeSound() const {
    Display::call(this->type, "makeSound()", classColor);
    std::cout << "[ AAnimal sound ]" << std::endl;
}
