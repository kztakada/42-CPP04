#include "Animal.hpp"

#include "Display.hpp"

static const TextColor classColor = DEFAULT;

Animal::Animal() : type("Animal")
{
    Display::call(this->type, "Default Constructor", classColor);
}

Animal::Animal(std::string const &type) : type(type)
{
    Display::call(this->type, "Constructor", classColor);
}

Animal::~Animal() { Display::call(this->type, "Destructor", classColor); }

Animal::Animal(Animal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(this->type, "Copy Constructor", classColor);
}

Animal &Animal::operator=(Animal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(this->type, "Copy Assignment Operator", classColor);
    return *this;
}

const std::string &Animal::getType() const
{
    Display::call(this->type, "getType()", classColor);
    return type;
}

void Animal::makeSound() const
{
    Display::call(this->type, "makeSound()", classColor);
    std::cout << "[ Animal sound ]" << std::endl;
}
