#include "WrongAnimal.hpp"

#include "Display.hpp"

static const std::string className = "WrongAnimal";
static const TextColor classColor = DEFAULT;

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
    Display::call(className, "Default Constructor", classColor);
}

WrongAnimal::WrongAnimal(std::string const &type) : type(type)
{
    Display::call(className, "Constructor", classColor);
}

WrongAnimal::~WrongAnimal()
{
    Display::call(className, "Destructor", classColor);
}

WrongAnimal::WrongAnimal(WrongAnimal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(className, "Copy Constructor", classColor);
}

WrongAnimal &WrongAnimal::operator=(WrongAnimal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(className, "Copy Assignment Operator", classColor);
    return *this;
}

const std::string &WrongAnimal::getType() const
{
    Display::call(className, "getType()", classColor);
    return type;
}

void WrongAnimal::makeSound() const
{
    Display::call(className, "makeSound()", classColor);
    std::cout << "[ WrongAnimal sound ]" << std::endl;
}
