#include "MateriaSource.hpp"

#include "Display.hpp"
const std::string MateriaSource::thisClassName = "MateriaSource";
static const TextColor thisClassColor = MAGENTA;

MateriaSource::MateriaSource() : _materias() {
    for (int i = 0; i < maxMaterias; ++i) {
        _materias[i] = NULL;
    }
    Display::call(thisClassName, "Default Constructor", thisClassColor);
}

MateriaSource::~MateriaSource() {
    for (int i = 0; i < maxMaterias; ++i) {
        if (_materias[i]) {
            delete _materias[i];
        }
    }
    Display::call(thisClassName, "Destructor", thisClassColor);
}

MateriaSource::MateriaSource(MateriaSource const &other) : _materias() {
    for (int i = 0; i < maxMaterias; ++i) {
        if (other._materias[i]) {
            _materias[i] = other._materias[i]->clone();
        } else {
            _materias[i] = NULL;
        }
    }
    Display::call(thisClassName, "Copy Constructor", thisClassColor);
}

MateriaSource &MateriaSource::operator=(MateriaSource const &other) {
    if (this != &other) {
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

bool MateriaSource::hasSameAddressedMateria(AMateria *m) const {
    for (int i = 0; i < maxMaterias; ++i) {
        if (_materias[i] == m) {
            return true;
        }
    }
    return false;
}

void MateriaSource::learnMateria(AMateria *m) {
    Display::call(thisClassName, "learnMateria()", thisClassColor);
    if (!m) {
        Display::printColored(
            thisClassName + ": learnMateria() received NULL pointer",
            thisClassColor);
        return;
    }
    if (hasSameAddressedMateria(m)) {
        Display::printColored(thisClassName +
                                  ": learnMateria() already has the same "
                                  "addressed materia " +
                                  m->getType(),
            thisClassColor);
        return;
    }
    for (int i = 0; i < maxMaterias; ++i) {
        if (_materias[i] == NULL) {
            _materias[i] = m;
            Display::printColored(
                thisClassName + ": learned " + m->getType(), thisClassColor);
            return;
        }
    }
    Display::printColored(
        thisClassName + ": learnMateria() storage is full", thisClassColor);
    delete m;  // Prevent memory leak
}

AMateria *MateriaSource::createMateria(std::string const &type) {
    Display::call(thisClassName, "createMateria()", thisClassColor);
    for (int i = 0; i < maxMaterias; ++i) {
        if (_materias[i] && _materias[i]->getType() == type) {
            Display::printColored(
                thisClassName + ": creating materia of type " + type,
                thisClassColor);
            return _materias[i]->clone();
        }
    }
    Display::printColored(
        thisClassName + ": createMateria() type " + type + " not found",
        thisClassColor);
    return NULL;
}
