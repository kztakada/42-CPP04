#include "Dog.hpp"

#include "Display.hpp"

const char *Dog::thisClassName = "Dog";
static const TextColor classColor = YELLOW;

Dog::Dog() : Animal(), _brain(new Brain()) {
    type = "Dog";
    Display::call(thisClassName, "Default Constructor", classColor);
}

Dog::~Dog() {
    Display::call(thisClassName, "Destructor", classColor);
    delete _brain;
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
        Display::printColored("Brain is NULL. Cannot memorize idea.", RED);
        return;
    }

    if (_brain->memorizeIdea(idea))
        Display::printColored("Idea memorized: " + idea, GREEN);
}

void Dog::forgetIdea(const std::string &idea) {
    if (_brain == NULL) {
        Display::printColored("Brain is NULL. Cannot forget idea.", RED);
        return;
    }

    _brain->forgetIdea(idea);
}

std::string Dog::getNextIdea() {
    if (_brain == NULL) {
        Display::printColored("Brain is NULL. Cannot get next idea.", RED);
        return "";
    }
    return _brain->getNextIdea();
}
