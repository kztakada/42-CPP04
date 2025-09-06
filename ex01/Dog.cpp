#include "Dog.hpp"

#include "Display.hpp"

const char *Dog::thisClassName = "Dog";
static const TextColor classColor = YELLOW;

Dog::Dog() : Animal(), _brain(new Brain()) {
    type = "Dog";
    Display::call(thisClassName, "Default Constructor", classColor);
}

Dog::~Dog() {
    delete _brain;
    Display::call(thisClassName, "Destructor", classColor);
}

Dog::Dog(Dog const &other) : Animal(other), _brain(new Brain(*other._brain)) {
    Display::call(thisClassName, "Copy Constructor", classColor);
}

Dog &Dog::operator=(Dog const &other) {
    if (this != &other) {
        Animal::operator=(other);
        delete _brain;
        _brain = new Brain(*other._brain);
    }
    Display::call(thisClassName, "Copy Assignment Operator", classColor);
    return *this;
}

void Dog::makeSound() const {
    Display::call(thisClassName, "makeSound()", classColor);
    std::cout << "Wan!" << std::endl;
}

void Dog::memorizeIdea(const std::string &idea) {
    if (_brain == NULL) {
        Display::printColored(std::string(thisClassName) +
                                  ": Brain is NULL. Cannot memorize idea.",
            classColor);
        return;
    }

    if (_brain->memorizeIdea(idea)) {
        Display::printColored(
            std::string(thisClassName) + ": Idea memorized: " + idea,
            classColor);
    } else {
        Display::printColored(
            std::string(thisClassName) + ": Failed to memorize idea: " + idea,
            classColor);
    }
}

void Dog::forgetIdea(const std::string &idea) {
    if (_brain == NULL) {
        Display::printColored(
            std::string(thisClassName) + ": Brain is NULL. Cannot forget idea.",
            classColor);
        return;
    }

    _brain->forgetIdea(idea);
    Display::printColored(
        std::string(thisClassName) + ": Idea forgotten: " + idea, classColor);
}

std::string Dog::getNextIdea() {
    if (_brain == NULL) {
        Display::printColored(std::string(thisClassName) +
                                  ": Brain is NULL. Cannot get next idea.",
            classColor);
        return std::string("");
    }
    Display::call(thisClassName, "getNextIdea()", classColor);
    return _brain->getNextIdea();
}
