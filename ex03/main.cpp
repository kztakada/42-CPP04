#include <cassert>
#include <iostream>
#include <string>

#include "Character.hpp"
#include "Cure.hpp"
#include "Display.hpp"
#include "IMateriaSource.hpp"
#include "Ice.hpp"
#include "MateriaSource.hpp"
#include "TheFloor.hpp"

void testCharacterOrthodoxCanonicalForm()
{
    const std::string NAME_STR = "CharacterName";

    Character char1;
    Character char2(NAME_STR);

    // Assert that the named constructed object is in a valid state
    assert(char1.getName() == "default");
    assert(char2.getName() == NAME_STR);

    // Test default constructor
    Character char3;

    // Test copy constructor
    Character char4(char1);
    assert(char4.getName() == "default");

    // Test copy assignment operator
    char3 = char2;
    assert(char3.getName() == NAME_STR);
    char2 = char1;
    assert(char2.getName() == "default");

    Display::printColored(
        "Character Orthodox Canonical Form tests passed.", GREEN);
}

void testCureOrthodoxCanonicalForm()
{
    Cure cure1;
    Cure cure2;

    // Assert that the named constructed object is in a valid state
    assert(cure1.getType() == "cure");
    assert(cure2.getType() == "cure");

    // Test default constructor
    Cure cure3;

    // Test copy constructor
    Cure cure4(cure1);
    assert(cure4.getType() == "cure");

    // Test copy assignment operator
    cure3 = cure2;
    assert(cure3.getType() == "cure");
    cure2 = cure1;
    assert(cure2.getType() == "cure");

    Display::printColored("Cure Orthodox Canonical Form tests passed.", GREEN);
}

void testIceOrthodoxCanonicalForm()
{
    Ice ice1;
    Ice ice2;

    // Assert that the named constructed object is in a valid state
    assert(ice1.getType() == "ice");
    assert(ice2.getType() == "ice");

    // Test default constructor
    Ice ice3;

    // Test copy constructor
    Ice ice4(ice1);
    assert(ice4.getType() == "ice");

    // Test copy assignment operator
    ice3 = ice2;
    assert(ice3.getType() == "ice");
    ice2 = ice1;
    assert(ice2.getType() == "ice");

    Display::printColored("Ice Orthodox Canonical Form tests passed.", GREEN);
}

void testMateriaSourceOrthodoxCanonicalForm()
{
    MateriaSource src1;
    MateriaSource src2;

    // Assert that the named constructed object is in a valid state
    // (No direct state to check, just ensure no crashes)

    // Test default constructor
    MateriaSource src3;

    // Test copy constructor
    MateriaSource src4(src1);

    // Test copy assignment operator
    src3 = src2;
    src2 = src1;

    Display::printColored(
        "MateriaSource Orthodox Canonical Form tests passed.", GREEN);
}

void testMaxLearnMateria()
{
    IMateriaSource *src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Ice());
    src->learnMateria(new Ice());
    src->learnMateria(new Ice());

    // This one should not be learned (max is 4)
    src->learnMateria(new Cure());
    AMateria *ice = src->createMateria("ice");
    assert(ice->getType() == "ice");
    if (ice)
        delete ice;

    AMateria *cure = src->createMateria("cure");
    assert(cure == NULL);
    if (cure)
        delete cure;

    delete src;
}

void testMaxEquipAndUnequipMateria()
{
    IMateriaSource *src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter *me = new Character("me");
    ICharacter *bob = new Character("bob");

    AMateria *tmp;
    for (int i = 0; i < 10; ++i)
    {
        tmp = src->createMateria("ice");
        me->equip(tmp);
    }
    for (int i = 0; i < 10; ++i)
    {
        me->use(i, *bob);
    }
    for (int i = 0; i < 10; ++i)
    {
        me->unequip(i);
    }

    delete me;
    delete bob;
    delete src;
}

void testMaxEquipAndUnequipSameMateria()
{
    IMateriaSource *src = new MateriaSource();
    AMateria *materia = new Ice();
    src->learnMateria(materia);
    src->learnMateria(materia);
    src->learnMateria(materia);
    src->learnMateria(materia);

    ICharacter *me = new Character("me");
    ICharacter *bob = new Character("bob");

    AMateria *tmp;
    for (int i = 0; i < 10; ++i)
    {
        tmp = src->createMateria("ice");
        me->equip(tmp);
    }
    for (int i = 0; i < 10; ++i)
    {
        me->use(i, *bob);
    }
    for (int i = 0; i < 10; ++i)
    {
        me->unequip(i);
    }

    delete me;
    delete bob;
    delete src;
}

void testInvalidUseByCharacter()
{
    IMateriaSource *src = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Cure());

    ICharacter *me = new Character("me");

    AMateria *tmp;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);

    ICharacter *bob = new Character("bob");
    me->use(-1, *bob);   // Invalid index
    me->use(2, *bob);    // Invalid index
    me->use(1000, *bob); // Invalid index

    delete bob;
    delete me;
    delete src;
}

void testSingletonTheFloor()
{
    TheFloor &floor1 = TheFloor::getInstance();
    TheFloor &floor2 = TheFloor::getInstance();

    assert(&floor1 == &floor2); // Both references should point to the same instance

    AMateria *m1 = new Ice();
    AMateria *m2 = new Cure();

    floor1.leaves(m1);
    floor2.leaves(m2);

    {
        IMateriaSource *src = new MateriaSource();
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());

        ICharacter *me = new Character("me");

        AMateria *tmp;
        tmp = src->createMateria("ice");
        me->equip(tmp);
        tmp = src->createMateria("cure");
        me->equip(tmp);

        ICharacter *bob = new Character("bob");
        tmp = src->createMateria("ice");
        bob->equip(tmp);
        tmp = src->createMateria("cure");
        bob->equip(tmp);

        me->unequip(0);
        me->unequip(1);
        bob->unequip(0);
        bob->unequip(1);

        delete bob;
        delete me;
        delete src;
    }
    Display::printColored("TheFloor Singleton tests passed.", GREEN);
}

int main()
{
    {
        IMateriaSource *src = new MateriaSource();
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());

        ICharacter *me = new Character("me");

        AMateria *tmp;
        tmp = src->createMateria("ice");
        me->equip(tmp);
        tmp = src->createMateria("cure");
        me->equip(tmp);

        ICharacter *bob = new Character("bob");

        me->use(0, *bob);
        me->use(1, *bob);

        delete bob;
        delete me;
        delete src;
    }
    {
        std::cout << "01-------------------------------------" << std::endl;
        testCharacterOrthodoxCanonicalForm();
        std::cout << "02-------------------------------------" << std::endl;
        testCureOrthodoxCanonicalForm();
        std::cout << "03-------------------------------------" << std::endl;
        testIceOrthodoxCanonicalForm();
        std::cout << "04-------------------------------------" << std::endl;
        testMateriaSourceOrthodoxCanonicalForm();
        std::cout << "05-------------------------------------" << std::endl;
        testMaxLearnMateria();
        std::cout << "06-------------------------------------" << std::endl;
        testMaxEquipAndUnequipMateria();
        std::cout << "07-------------------------------------" << std::endl;
        testMaxEquipAndUnequipSameMateria();
        std::cout << "08-------------------------------------" << std::endl;
        testInvalidUseByCharacter();
        std::cout << "09-------------------------------------" << std::endl;
        testSingletonTheFloor();
        std::cout << "-------------------------------------" << std::endl;
    }

    Display::printColored("All tests passed successfully.", GREEN);

    return 0;
}
