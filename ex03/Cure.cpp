#include "Cure.hpp"

#include "Display.hpp"

const std::string Cure::thisClassName = "Cure";
static const TextColor thisClassColor = CYAN;

Cure::Cure() : AMateria("cure") {
    Display::call(thisClassName, "Default Constructor", thisClassColor);
}

Cure::~Cure() { Display::call(thisClassName, "Destructor", thisClassColor); }

Cure::Cure(Cure const &other) : AMateria(other) {
    Display::call(thisClassName, "Copy Constructor", thisClassColor);
}

Cure &Cure::operator=(Cure const &other) {
    (void)other;
    Display::call(thisClassName, "Copy Assignment Operator", thisClassColor);
    return *this;
}

AMateria *Cure::clone() const {
    Display::call(thisClassName, "clone()", thisClassColor);
    return new Cure();
}

void Cure::use(ICharacter &target) {
    Display::call(thisClassName, "use()", thisClassColor);
    std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}
