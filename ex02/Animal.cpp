#include "Animal.hpp"

#include "Display.hpp"

static const std::string className = "Animal";
static const TextColor classColor = DEFAULT;

Animal::Animal() : type("Animal")
{
    Display::call(className, "Default Constructor", classColor);
}

Animal::Animal(std::string const &type) : type(type)
{
    Display::call(className, "Constructor", classColor);
}

Animal::~Animal() { Display::call(className, "Destructor", classColor); }

Animal::Animal(Animal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(className, "Copy Constructor", classColor);
}

Animal &Animal::operator=(Animal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(className, "Copy Assignment Operator", classColor);
    return *this;
}

const std::string &Animal::getType() const
{
    Display::call(className, "getType()", classColor);
    return type;
}

void Animal::makeSound() const
{
    Display::call(className, "makeSound()", classColor);
    std::cout << "[ Animal sound ]" << std::endl;
}
