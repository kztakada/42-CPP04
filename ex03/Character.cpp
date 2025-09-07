#include "Character.hpp"

#include <sstream>

#include "Display.hpp"
#include "TheFloor.hpp"

const std::string Character::thisClassName = "Character";
static const TextColor thisClassColor = YELLOW;

Character::Character() : _name("default"), _materias() {
    for (int i = 0; i < maxMaterias; ++i) {
        _materias[i] = NULL;
    }
    Display::call(thisClassName, "Default Constructor", thisClassColor);
}

Character::Character(std::string const &name) : _name(name), _materias() {
    for (int i = 0; i < maxMaterias; ++i) {
        _materias[i] = NULL;
    }
    Display::call(thisClassName, "Parametric Constructor", thisClassColor);
}

Character::~Character() {
    for (int i = 0; i < maxMaterias; ++i) {
        if (_materias[i]) {
            delete _materias[i];
        }
    }
    Display::call(thisClassName, "Destructor", thisClassColor);
}

Character::Character(Character const &other) : _name(other._name), _materias() {
    for (int i = 0; i < maxMaterias; ++i) {
        if (other._materias[i]) {
            _materias[i] = other._materias[i]->clone();
        } else {
            _materias[i] = NULL;
        }
    }
    Display::call(thisClassName, "Copy Constructor", thisClassColor);
}

Character &Character::operator=(Character const &other) {
    if (this != &other) {
        _name = other._name;
        for (int i = 0; i < maxMaterias; ++i) {
            if (_materias[i]) {
                delete _materias[i];
            }
            if (other._materias[i]) {
                _materias[i] = other._materias[i]->clone();
            } else {
                _materias[i] = NULL;
            }
        }
    }
    Display::call(thisClassName, "Copy Assignment Operator", thisClassColor);
    return *this;
}

std::string const &Character::getName() const {
    // Display::call(thisClassName, "getName()", thisClassColor);
    return _name;
}

void Character::equip(AMateria *m) {
    Display::call(thisClassName, "equip()", thisClassColor);
    if (!m) {
        Display::printColored(
            thisClassName + _name + ": equip() received NULL pointer",
            thisClassColor);
        return;
    }
    for (int i = 0; i < maxMaterias; ++i) {
        if (_materias[i] == NULL) {
            _materias[i] = m;
            std::ostringstream oss;
            oss << thisClassName << _name << ": Equipped " << m->getType()
                << " at slot " << i;
            Display::printColored(oss.str(), thisClassColor);
            return;
        }
    }
    Display::printColored(thisClassName + _name + ": Cannot equip " +
                              m->getType() + ", inventory full",
        thisClassColor);
    // If inventory is full, drop the materia to the floor
    TheFloor::getInstance().leaves(m);
}

void Character::unequip(int idx) {
    Display::call(thisClassName, "unequip()", thisClassColor);
    if (idx < 0 || idx >= maxMaterias) {
        std::ostringstream oss;
        oss << thisClassName << _name << ": unequip() index " << idx
            << " is out of bounds";
        Display::printColored(oss.str(), thisClassColor);
        return;
    }
    if (_materias[idx] == NULL) {
        std::ostringstream oss;
        oss << thisClassName << _name << ": unequip() slot " << idx
            << " is already empty";
        Display::printColored(oss.str(), thisClassColor);
        return;
    }
    std::ostringstream oss;
    oss << thisClassName << _name << ": Unequipped "
        << _materias[idx]->getType() << " from slot " << idx;
    Display::printColored(oss.str(), thisClassColor);
    TheFloor::getInstance().leaves(_materias[idx]);
    _materias[idx] = NULL;
}

// if NULL checking is needed, change target to pointer
// void Character::use(int idx, ICharacter *target)
void Character::use(int idx, ICharacter &target) {
    Display::call(thisClassName, "use()", thisClassColor);
    if (idx < 0 || idx >= maxMaterias) {
        std::ostringstream oss;
        oss << thisClassName << _name << ": use() index " << idx
            << " is out of bounds";
        Display::printColored(oss.str(), thisClassColor);
        return;
    }
    if (_materias[idx] == NULL) {
        std::ostringstream oss;
        oss << thisClassName << _name << ": use() slot " << idx << " is empty";
        Display::printColored(oss.str(), thisClassColor);
        return;
    }
    // if target is reference, it cannot check NULL
    _materias[idx]->use(target);
}
