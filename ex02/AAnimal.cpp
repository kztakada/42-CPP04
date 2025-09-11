#include "AAnimal.hpp"

#include "Display.hpp"

static const std::string className = "AAnimal";
static const TextColor classColor = DEFAULT;

AAnimal::AAnimal() : type("AAnimal")
{
    Display::call(className, "Default Constructor", classColor);
}

AAnimal::AAnimal(std::string const &type) : type(type)
{
    Display::call(className, "Constructor", classColor);
}

AAnimal::~AAnimal() { Display::call(className, "Destructor", classColor); }

AAnimal::AAnimal(AAnimal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(className, "Copy Constructor", classColor);
}

AAnimal &AAnimal::operator=(AAnimal const &other)
{
    if (this != &other)
    {
        type = other.type;
    }
    Display::call(className, "Copy Assignment Operator", classColor);
    return *this;
}

const std::string &AAnimal::getType() const
{
    Display::call(className, "getType()", classColor);
    return type;
}

void AAnimal::makeSound() const
{
    Display::call(className, "makeSound()", classColor);
    std::cout << "[ AAnimal sound ]" << std::endl;
}
