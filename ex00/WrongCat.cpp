#include "WrongCat.hpp"

#include "Display.hpp"

static const std::string className = "WrongCat";
static const TextColor classColor = BLUE;

WrongCat::WrongCat() : WrongAnimal("WrongCat")
{
    Display::call(className, "Default Constructor", classColor);
}

WrongCat::~WrongCat() { Display::call(className, "Destructor", classColor); }

WrongCat::WrongCat(WrongCat const &other) : WrongAnimal(other)
{
    Display::call(className, "Copy Constructor", classColor);
}

WrongCat &WrongCat::operator=(WrongCat const &other)
{
    if (this != &other)
    {
        WrongAnimal::operator=(other);
    }
    Display::call(className, "Copy Assignment Operator", classColor);
    return *this;
}

void WrongCat::makeSound() const
{
    Display::call(className, "makeSound()", classColor);
    std::cout << "Gyuu!" << std::endl;
}