#include "WrongAnimal.hpp"

#include "Display.hpp"

static const TextColor classColor = DEFAULT;

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
    Display::call(this->type, "Default Constructor", classColor);
}

WrongAnimal::WrongAnimal(std::string const &type) : type(type)
{
    Display::call(this->type, "Constructor", classColor);
}

WrongAnimal::~WrongAnimal()
{
    Display::call(this->type, "Destructor", classColor);
}

WrongAnimal::WrongAnimal(WrongAnimal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(this->type, "Copy Constructor", classColor);
}

WrongAnimal &WrongAnimal::operator=(WrongAnimal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(this->type, "Copy Assignment Operator", classColor);
    return *this;
}

const std::string &WrongAnimal::getType() const
{
    Display::call(this->type, "getType()", classColor);
    return type;
}

void WrongAnimal::makeSound() const
{
    Display::call(this->type, "makeSound()", classColor);
    std::cout << "[ WrongAnimal sound ]" << std::endl;
}
