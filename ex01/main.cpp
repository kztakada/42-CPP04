#include <cassert>
#include <iostream>
#include <sstream>

#include "Animal.hpp"
#include "Cat.hpp"
#include "Display.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

void testSubjectCase() {
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();  // will output the cat sound!
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;
}

void testWrongSubjectCase() {
    const WrongAnimal* meta = new WrongAnimal();
    const WrongAnimal* i = new WrongCat();

    std::cout << i->getType() << " " << std::endl;
    i->makeSound();  // will output the cat sound?
    meta->makeSound();

    delete meta;
    delete i;
}

void testAnimalOrthodoxCanonicalForm() {
    const std::string TYPE_STR = "";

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
    animal2.makeSound();

    // Assert that the objects are equal
    assert(animal1.getType() == animal4.getType());
    animal4.makeSound();

    // Assert that the default constructed object is in a valid state
    assert(animal3.getType() == TYPE_STR);
    animal3.makeSound();
    Display::printColored("Orthodox Canonical Form tests passed.", GREEN);
}
void testCatOrthodoxCanonicalForm() {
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
    cat2.makeSound();

    // Assert that the objects are equal
    assert(cat1.getType() == cat4.getType());
    cat4.makeSound();

    // Assert that the default constructed object is in a valid state
    assert(cat3.getType() == TYPE_STR);
    cat3.makeSound();
    Display::printColored("Orthodox Canonical Form tests passed.", GREEN);
}
void testDogOrthodoxCanonicalForm() {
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
    dog4.makeSound();

    // Test copy assignment operator
    dog2 = dog1;

    // Assert that the objects are equal
    assert(dog1.getType() == dog4.getType());
    dog2.makeSound();

    // Assert that the default constructed object is in a valid state
    assert(dog3.getType() == TYPE_STR);
    dog3.makeSound();
    Display::printColored("Orthodox Canonical Form tests passed.", GREEN);
}

void testAnimalArray() {
    const int ARRAY_SIZE = 10;
    Animal* animals[ARRAY_SIZE];

    // Create half Dogs and half Cats
    for (int i = 0; i < ARRAY_SIZE; ++i) {
        if (i < ARRAY_SIZE / 2) {
            animals[i] = new Dog();
        } else {
            animals[i] = new Cat();
        }
    }

    // Make sounds
    for (int i = 0; i < ARRAY_SIZE; ++i) {
        animals[i]->makeSound();
    }

    // Clean up
    for (int i = 0; i < ARRAY_SIZE; ++i) {
        delete animals[i];
    }

    Display::printColored("Animal array test completed.", GREEN);
}

void testDeepCopy() {
    Dog* dog1 = new Dog();
    dog1->memorizeIdea("Chase the cat");
    dog1->memorizeIdea("Fetch the ball");

    Dog dog2 = *dog1;  // Copy constructor

    assert(dog1->getNextIdea() == "Chase the cat");
    assert(dog2.getNextIdea() == "Chase the cat");
    assert(dog1->getNextIdea() == "Fetch the ball");
    assert(dog2.getNextIdea() == "Fetch the ball");
    assert(dog1->getNextIdea() == "");
    assert(dog2.getNextIdea() == "");

    dog2.forgetIdea("Chase the cat");
    dog2.forgetIdea("Fetch the ball");
    dog2.memorizeIdea("Bark at the mailman");
    dog2.memorizeIdea("Dig a hole");

    assert(dog1->getNextIdea() == "Chase the cat");
    assert(dog2.getNextIdea() == "Bark at the mailman");
    assert(dog1->getNextIdea() == "Fetch the ball");
    assert(dog2.getNextIdea() == "Dig a hole");
    assert(dog1->getNextIdea() == "");
    assert(dog2.getNextIdea() == "");

    delete dog1;

    assert(dog2.getNextIdea() == "Bark at the mailman");
    assert(dog2.getNextIdea() == "Dig a hole");
    assert(dog2.getNextIdea() == "");
}

int main() {
    {
        const Animal* j = new Dog();
        const Animal* i = new Cat();
        delete j;  // should not create a leak
        delete i;
    }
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
    std::cout << "-------------------------------------" << std::endl;
    testAnimalArray();
    std::cout << "-------------------------------------" << std::endl;
    testDeepCopy();
    return 0;
}