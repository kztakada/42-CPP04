#include "Cat.hpp"

#include "Display.hpp"

const char *Cat::thisClassName = "Cat";
static const TextColor classColor = BLUE;

Cat::Cat() : Animal(), _brain(new Brain()) {
    type = "Cat";
    Display::call(thisClassName, "Default Constructor", classColor);
}

Cat::~Cat() {
    Display::call(thisClassName, "Destructor", classColor);
    delete _brain;
}

Cat::Cat(Cat const &other) : Animal(other), _brain(new Brain(*other._brain)) {
    Display::call(thisClassName, "Copy Constructor", classColor);
}

Cat &Cat::operator=(Cat const &other) {
    if (this != &other) {
        Animal::operator=(other);
        delete _brain;
        _brain = new Brain(*other._brain);
    }
    Display::call(thisClassName, "Copy Assignment Operator", classColor);
    return *this;
}

void Cat::makeSound() const {
    Display::call(thisClassName, "makeSound()", classColor);
    std::cout << "Nyaa!" << std::endl;
}

void Cat::memorizeIdea(const std::string &idea) {
    if (_brain == NULL) {
        Display::printColored("Brain is NULL. Cannot memorize idea.", RED);
        return;
    }

    if (_brain->memorizeIdea(idea))
        Display::printColored("Idea memorized: " + idea, GREEN);
}

void Cat::forgetIdea(const std::string &idea) {
    if (_brain == NULL) {
        Display::printColored("Brain is NULL. Cannot forget idea.", RED);
        return;
    }

    _brain->forgetIdea(idea);
}

std::string Cat::getNextIdea() {
    if (_brain == NULL) {
        Display::printColored("Brain is NULL. Cannot get next idea.", RED);
        return "";
    }
    return _brain->getNextIdea();
}
