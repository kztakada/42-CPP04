#include "AMateria.hpp"

#include "Display.hpp"

const std::string AMateria::thisClassName = "AMateria";
static const TextColor thisClassColor = BLUE;

AMateria::AMateria() : _type("default") {
    Display::call(thisClassName, "Default Constructor", thisClassColor);
}

AMateria::AMateria(std::string const &type) : _type(type) {
    Display::call(thisClassName, "Parametric Constructor", thisClassColor);
}

AMateria::~AMateria() {
    Display::call(thisClassName, "Destructor", thisClassColor);
}

AMateria::AMateria(AMateria const &other) : _type(other._type) {
    Display::call(thisClassName, "Copy Constructor", thisClassColor);
}

AMateria &AMateria::operator=(AMateria const &other) {
    (void)other;
    Display::call(thisClassName, "Copy Assignment Operator", thisClassColor);
    return *this;
}

std::string const &AMateria::getType() const {
    Display::call(thisClassName, "getType()", thisClassColor);
    return _type;
}

void AMateria::use(ICharacter &target) {
    Display::call(thisClassName, "use()", thisClassColor);
    std::cout << "* uses " << _type << " on " << target.getName() << " *"
              << std::endl;
}
