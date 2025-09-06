#include "Cat.hpp"

#include "Display.hpp"

const char *Cat::thisClassName = "Cat";
static const TextColor classColor = BLUE;

Cat::Cat() : Animal(), _brain(new Brain()) {
    type = "Cat";
    Display::call(thisClassName, "Default Constructor", classColor);
}

Cat::~Cat() {
    delete _brain;
    Display::call(thisClassName, "Destructor", classColor);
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

void Cat::forgetIdea(const std::string &idea) {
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

std::string Cat::getNextIdea() {
    if (_brain == NULL) {
        Display::printColored(std::string(thisClassName) +
                                  ": Brain is NULL. Cannot get next idea.",
            classColor);
        return std::string("");
    }
    Display::call(thisClassName, "getNextIdea()", classColor);
    return _brain->getNextIdea();
}
