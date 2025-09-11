#include "Dog.hpp"

#include "Display.hpp"

static const std::string className = "Dog";
static const TextColor classColor = YELLOW;

Dog::Dog() : Animal("Dog")
{
    Display::call(className, "Default Constructor", classColor);
}

Dog::~Dog() { Display::call(className, "Destructor", classColor); }

Dog::Dog(Dog const &other) : Animal(other)
{
    Display::call(className, "Copy Constructor", classColor);
}

Dog &Dog::operator=(Dog const &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
    }
    Display::call(className, "Copy Assignment Operator", classColor);
    return *this;
}

void Dog::makeSound() const
{
    Display::call(className, "makeSound()", classColor);
    std::cout << "Wan!" << std::endl;
}
