#include "Ice.hpp"

#include "Display.hpp"

const std::string Ice::thisClassName = "Ice";
static const TextColor thisClassColor = CYAN;

Ice::Ice() : AMateria("ice") {
    Display::call(thisClassName, "Default Constructor", thisClassColor);
}

Ice::~Ice() { Display::call(thisClassName, "Destructor", thisClassColor); }

Ice::Ice(Ice const &other) : AMateria(other) {
    Display::call(thisClassName, "Copy Constructor", thisClassColor);
}

Ice &Ice::operator=(Ice const &other) {
    (void)other;
    Display::call(thisClassName, "Copy Assignment Operator", thisClassColor);
    return *this;
}

AMateria *Ice::clone() const {
    Display::call(thisClassName, "clone()", thisClassColor);
    return new Ice();
}

void Ice::use(ICharacter &target) {
    Display::call(thisClassName, "use()", thisClassColor);
    std::cout << "* shoots an ice bolt at " << target.getName() << " *"
              << std::endl;
}
