#include "Cat.hpp"

#include "Display.hpp"

static const std::string className = "Cat";
static const TextColor classColor = BLUE;

Cat::Cat() : Animal("Cat")
{
    Display::call(className, "Default Constructor", classColor);
}

Cat::~Cat() { Display::call(className, "Destructor", classColor); }

Cat::Cat(Cat const &other) : Animal(other)
{
    Display::call(className, "Copy Constructor", classColor);
}

Cat &Cat::operator=(Cat const &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
    }
    Display::call(className, "Copy Assignment Operator", classColor);
    return *this;
}

void Cat::makeSound() const
{
    Display::call(className, "makeSound()", classColor);
    std::cout << "Nyaa!" << std::endl;
}
