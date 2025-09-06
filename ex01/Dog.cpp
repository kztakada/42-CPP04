#include "Dog.hpp"

#include "Display.hpp"

static const TextColor classColor = YELLOW;

Dog::Dog() : Animal("Dog"), _brain(new Brain()) {
    Display::call(this->type, "Default Constructor", classColor);
}

Dog::~Dog() {
    delete _brain;
    Display::call(this->type, "Destructor", classColor);
}

Dog::Dog(Dog const &other) : Animal(other), _brain(new Brain(*other._brain)) {
    Display::call(this->type, "Copy Constructor", classColor);
}

Dog &Dog::operator=(Dog const &other) {
    if (this != &other) {
        Animal::operator=(other);
        delete _brain;
        _brain = new Brain(*other._brain);
    }
    Display::call(this->type, "Copy Assignment Operator", classColor);
    return *this;
}

void Dog::makeSound() const {
    Display::call(this->type, "makeSound()", classColor);
    std::cout << "Wan!" << std::endl;
}

void Dog::memorizeIdea(const std::string &idea) {
    if (_brain == NULL) {
        Display::printColored(
            std::string(this->type) + ": Brain is NULL. Cannot memorize idea.",
            classColor);
        return;
    }

    if (_brain->memorizeIdea(idea)) {
        Display::printColored(
            std::string(this->type) + ": Idea memorized: " + idea, classColor);
    } else {
        Display::printColored(
            std::string(this->type) + ": Failed to memorize idea: " + idea,
            classColor);
    }
}

void Dog::forgetIdea(const std::string &idea) {
    if (_brain == NULL) {
        Display::printColored(
            std::string(this->type) + ": Brain is NULL. Cannot forget idea.",
            classColor);
        return;
    }

    _brain->forgetIdea(idea);
    Display::printColored(
        std::string(this->type) + ": Idea forgotten: " + idea, classColor);
}

const std::string &Dog::getNextIdea() const {
    if (_brain == NULL) {
        Display::printColored(
            std::string(this->type) + ": Brain is NULL. Cannot get next idea.",
            classColor);
        static const std::string emptyString = "";
        return emptyString;
    }
    Display::call(this->type, "getNextIdea()", classColor);
    return _brain->getNextIdea();
}
