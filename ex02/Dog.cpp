#include "Dog.hpp"

#include "Display.hpp"

static const std::string className = "Dog";
static const TextColor classColor = YELLOW;

Dog::Dog() : AAnimal("Dog"), _brain(new Brain())
{
    Display::call(className, "Default Constructor", classColor);
}

Dog::~Dog()
{
    delete _brain;
    Display::call(className, "Destructor", classColor);
}

Dog::Dog(Dog const &other) : AAnimal(other), _brain(new Brain(*other._brain))
{
    Display::call(className, "Copy Constructor", classColor);
}

Dog &Dog::operator=(Dog const &other)
{
    if (this != &other)
    {
        AAnimal::operator=(other);
        delete _brain;
        _brain = new Brain(*other._brain);
    }
    Display::call(className, "Copy Assignment Operator", classColor);
    return *this;
}

void Dog::makeSound() const
{
    Display::call(className, "makeSound()", classColor);
    std::cout << "Wan!" << std::endl;
}

void Dog::memorizeIdea(const std::string &idea)
{
    if (_brain == NULL)
    {
        Display::printColored(
            this->type + ": Brain is NULL. Cannot memorize idea.", classColor);
        return;
    }

    if (_brain->memorizeIdea(idea))
    {
        Display::printColored(
            this->type + ": Idea memorized: " + idea, classColor);
    }
    else
    {
        Display::printColored(
            this->type + ": Failed to memorize idea: " + idea, classColor);
    }
}

void Dog::forgetIdea(const std::string &idea)
{
    if (_brain == NULL)
    {
        Display::printColored(
            this->type + ": Brain is NULL. Cannot forget idea.", classColor);
        return;
    }

    _brain->forgetIdea(idea);
    Display::printColored(this->type + ": Idea forgotten: " + idea, classColor);
}

const std::string &Dog::getNextIdea() const
{
    if (_brain == NULL)
    {
        Display::printColored(
            this->type + ": Brain is NULL. Cannot get next idea.", classColor);
        static const std::string emptyString = "";
        return emptyString;
    }
    Display::call(className, "getNextIdea()", classColor);
    return _brain->getNextIdea();
}
