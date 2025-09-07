#include "TheFloor.hpp"

#include "Display.hpp"
const std::string TheFloor::thisClassName = "TheFloor";
static const TextColor thisClassColor = RED;

TheFloor* TheFloor::_instance = NULL;

TheFloor::TheFloor() : _materias(NULL) {
    Display::call(
        thisClassName, "Singleton Private Constructor", thisClassColor);
}

TheFloor::~TheFloor() {
    Display::call(thisClassName, "Singleton Destructor", thisClassColor);
    while (_materias) {
        AMateriaNode* temp = _materias;
        _materias = _materias->next;
        delete temp->materia;
        delete temp;
    }
}

TheFloor& TheFloor::getInstance() {
    Display::call(thisClassName, "Singleton getInstance()", thisClassColor);
    if (!_instance) {
        _instance = new TheFloor();
    }
    return *_instance;
}

void TheFloor::leaves(AMateria* m) {
    Display::call(thisClassName, "Singleton leaves()", thisClassColor);
    AMateriaNode* newNode = new AMateriaNode();
    newNode->materia = m;
    newNode->next = _materias;
    _materias = newNode;
}

TheFloor::GarbageCollector TheFloor::gc;

TheFloor::GarbageCollector::GarbageCollector() {
    Display::call(thisClassName, "Singleton GarbageCollector Constructor",
        thisClassColor);
}

TheFloor::GarbageCollector::~GarbageCollector() {
    if (TheFloor::_instance) {
        Display::call(thisClassName, "Singleton GarbageCollector Destructor",
            thisClassColor);
        delete TheFloor::_instance;
        TheFloor::_instance = NULL;
    }
}
