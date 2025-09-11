#include <cassert>
#include <iostream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Display.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

void testSubjectCase()
{
    const Animal *meta = new Animal();
    const Animal *j = new Dog();
    const Animal *i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound(); // will output the cat sound!
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;
}

void testWrongSubjectCase()
{
    const WrongAnimal *meta = new WrongAnimal();
    const WrongAnimal *i = new WrongCat();

    std::cout << i->getType() << " " << std::endl;
    i->makeSound(); // will output the cat sound?
    meta->makeSound();

    delete meta;
    delete i;
}

void testAnimalOrthodoxCanonicalForm()
{
    const std::string TYPE_STR = "Animal";

    Animal animal1;
    Animal animal2;

    // Assert that the named constructed object is in a valid state
    assert(animal1.getType() == TYPE_STR);
    animal1.makeSound();

    // Test default constructor
    Animal animal3;

    // Test copy constructor
    Animal animal4(animal1);

    // Test copy assignment operator
    animal2 = animal1;
    assert(animal2.getType() == animal1.getType());
    animal2.makeSound();

    // Assert that the objects are equal
    assert(animal1.getType() == animal4.getType());
    animal4.makeSound();

    // Assert that the default constructed object is in a valid state
    assert(animal3.getType() == TYPE_STR);
    animal3.makeSound();
    Display::printColored("Orthodox Canonical Form tests passed.", GREEN);
}
void testCatOrthodoxCanonicalForm()
{
    const std::string TYPE_STR = "Cat";

    Cat cat1;
    Cat cat2;

    // Assert that the named constructed object is in a valid state
    assert(cat1.getType() == TYPE_STR);
    cat1.makeSound();

    // Test default constructor
    Cat cat3;

    // Test copy constructor
    Cat cat4(cat1);

    // Test copy assignment operator
    cat2 = cat1;
    assert(cat2.getType() == cat1.getType());
    cat2.makeSound();

    // Assert that the objects are equal
    assert(cat1.getType() == cat4.getType());
    cat4.makeSound();

    // Assert that the default constructed object is in a valid state
    assert(cat3.getType() == TYPE_STR);
    cat3.makeSound();
    Display::printColored("Orthodox Canonical Form tests passed.", GREEN);
}
void testDogOrthodoxCanonicalForm()
{
    const std::string TYPE_STR = "Dog";

    Dog dog1;
    Dog dog2;

    // Assert that the named constructed object is in a valid state
    assert(dog1.getType() == TYPE_STR);
    dog1.makeSound();

    // Test default constructor
    Dog dog3;

    // Test copy constructor
    Dog dog4(dog1);

    // Test copy assignment operator
    dog2 = dog1;
    assert(dog2.getType() == dog1.getType());
    dog2.makeSound();

    // Assert that the objects are equal
    assert(dog1.getType() == dog4.getType());
    dog4.makeSound();

    // Assert that the default constructed object is in a valid state
    assert(dog3.getType() == TYPE_STR);
    dog3.makeSound();
    Display::printColored("Orthodox Canonical Form tests passed.", GREEN);
}
int main()
{
    std::cout << "-------------------------------------" << std::endl;
    testAnimalOrthodoxCanonicalForm();
    std::cout << "-------------------------------------" << std::endl;
    testDogOrthodoxCanonicalForm();
    std::cout << "-------------------------------------" << std::endl;
    testCatOrthodoxCanonicalForm();
    std::cout << "-------------------------------------" << std::endl;
    testSubjectCase();
    std::cout << "-------------------------------------" << std::endl;
    testWrongSubjectCase();
    return 0;
}