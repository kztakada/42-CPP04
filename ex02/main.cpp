#include <cassert>
#include <iostream>
#include <sstream>

#include "AAnimal.hpp"
#include "Animal.hpp"
#include "Cat.hpp"
#include "Display.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

void testSubjectCase()
{
    // const AAnimal* meta = new AAnimal();
    const AAnimal *j = new Dog();
    const AAnimal *i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound(); // will output the cat sound!
    j->makeSound();
    // meta->makeSound();

    // delete meta;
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

void testBrainOrthodoxCanonicalForm()
{
    const std::string TEST_WORD = "Test idea";
    const std::string TEST_WORD2 = "Test idea2";
    Brain brain1;
    Brain brain2;

    assert(brain1.getFreeSpaceSize() == 100);
    assert(brain1.getNextIdea() == "");
    assert(brain1.memorizeIdea(TEST_WORD) == true);
    assert(brain1.getNextIdea() == TEST_WORD);
    assert(brain1.getNextIdea() == "");
    assert(brain1.getFreeSpaceSize() == 99);
    assert(brain1.memorizeIdea(TEST_WORD) == true);
    assert(brain1.getFreeSpaceSize() == 99);
    assert(brain1.memorizeIdea(TEST_WORD2) == true);
    assert(brain1.getFreeSpaceSize() == 98);

    assert(brain2.getFreeSpaceSize() == 100);
    assert(brain2.getNextIdea() == "");
    // Test default constructor
    Brain brain3;

    assert(brain3.getFreeSpaceSize() == 100);
    assert(brain3.getNextIdea() == "");

    // Test copy constructor
    Brain brain4(brain1);

    assert(brain4.getFreeSpaceSize() == 98);
    assert(brain4.getNextIdea() == TEST_WORD);
    assert(brain4.getNextIdea() == TEST_WORD2);
    assert(brain4.getNextIdea() == "");
    // Test copy assignment operator
    brain2 = brain1;

    assert(brain2.getFreeSpaceSize() == 98);
    assert(brain2.getNextIdea() == TEST_WORD);
    assert(brain2.getNextIdea() == TEST_WORD2);
    assert(brain2.getNextIdea() == "");

    brain1.forgetIdea(TEST_WORD);
    assert(brain1.getFreeSpaceSize() == 99);
    assert(brain1.getNextIdea() == TEST_WORD2);
    assert(brain1.getNextIdea() == "");

    Display::printColored("Brain Orthodox Canonical Form tests passed.", GREEN);
}

void testAAnimalArray()
{
    const int ARRAY_SIZE = 10;
    AAnimal *animals[ARRAY_SIZE];

    // Create half Dogs and half Cats
    for (int i = 0; i < ARRAY_SIZE; ++i)
    {
        if (i < ARRAY_SIZE / 2)
        {
            animals[i] = new Dog();
        }
        else
        {
            animals[i] = new Cat();
        }
    }
    // getType test
    for (int i = 0; i < ARRAY_SIZE; ++i)
    {
        if (i < ARRAY_SIZE / 2)
        {
            assert(animals[i]->getType() == "Dog");
            assert(animals[i]->AAnimal::getType() == "Dog");
        }
        else
        {
            assert(animals[i]->getType() == "Cat");
            assert(animals[i]->AAnimal::getType() == "Cat");
        }
    }

    // Make sounds
    for (int i = 0; i < ARRAY_SIZE; ++i)
    {
        animals[i]->makeSound();
        animals[i]->AAnimal::makeSound(); // Call base class version
    }

    // Clean up
    for (int i = 0; i < ARRAY_SIZE; ++i)
    {
        delete animals[i];
    }

    Display::printColored("AAnimal array test completed.", GREEN);
}

void testDogDeepCopy()
{
    Dog *dog1 = new Dog();
    dog1->memorizeIdea("Chase the cat");
    dog1->memorizeIdea("Fetch the ball");

    Dog dog2 = *dog1; // Copy constructor
    Dog dog3(*dog1);  // Another copy constructor test

    assert(dog1->getNextIdea() == "Chase the cat");
    assert(dog2.getNextIdea() == "Chase the cat");
    assert(dog3.getNextIdea() == "Chase the cat");
    assert(dog1->getNextIdea() == "Fetch the ball");
    assert(dog2.getNextIdea() == "Fetch the ball");
    assert(dog3.getNextIdea() == "Fetch the ball");
    assert(dog1->getNextIdea() == "");
    assert(dog2.getNextIdea() == "");
    assert(dog3.getNextIdea() == "");

    dog2.forgetIdea("Chase the cat");
    dog2.forgetIdea("Fetch the ball");
    dog2.memorizeIdea("Bark at the mailman");
    dog2.memorizeIdea("Dig a hole");

    dog3.forgetIdea("Chase the cat");
    dog3.forgetIdea("Fetch the ball");
    dog3.memorizeIdea("Play dead");
    dog3.memorizeIdea("Roll over");

    assert(dog1->getNextIdea() == "Chase the cat");
    assert(dog2.getNextIdea() == "Bark at the mailman");
    assert(dog3.getNextIdea() == "Play dead");
    assert(dog1->getNextIdea() == "Fetch the ball");
    assert(dog2.getNextIdea() == "Dig a hole");
    assert(dog3.getNextIdea() == "Roll over");
    assert(dog1->getNextIdea() == "");
    assert(dog2.getNextIdea() == "");
    assert(dog3.getNextIdea() == "");

    delete dog1;

    assert(dog2.getNextIdea() == "Bark at the mailman");
    assert(dog2.getNextIdea() == "Dig a hole");
    assert(dog2.getNextIdea() == "");
    assert(dog3.getNextIdea() == "Play dead");
    assert(dog3.getNextIdea() == "Roll over");
    assert(dog3.getNextIdea() == "");
}

void testCatDeepCopy()
{
    Cat *cat1 = new Cat();
    cat1->memorizeIdea("Chase the mouse");
    cat1->memorizeIdea("Climb the tree");

    Cat cat2 = *cat1; // Copy constructor
    Cat cat3(*cat1);  // Another copy constructor test

    assert(cat1->getNextIdea() == "Chase the mouse");
    assert(cat2.getNextIdea() == "Chase the mouse");
    assert(cat3.getNextIdea() == "Chase the mouse");
    assert(cat1->getNextIdea() == "Climb the tree");
    assert(cat2.getNextIdea() == "Climb the tree");
    assert(cat3.getNextIdea() == "Climb the tree");
    assert(cat1->getNextIdea() == "");
    assert(cat2.getNextIdea() == "");
    assert(cat3.getNextIdea() == "");

    cat2.forgetIdea("Chase the mouse");
    cat2.forgetIdea("Climb the tree");
    cat2.memorizeIdea("Nap in the sun");
    cat2.memorizeIdea("Scratch the furniture");

    cat3.forgetIdea("Chase the mouse");
    cat3.forgetIdea("Climb the tree");
    cat3.memorizeIdea("Purr loudly");
    cat3.memorizeIdea("Knock things off the table");

    assert(cat1->getNextIdea() == "Chase the mouse");
    assert(cat2.getNextIdea() == "Nap in the sun");
    assert(cat3.getNextIdea() == "Purr loudly");
    assert(cat1->getNextIdea() == "Climb the tree");
    assert(cat2.getNextIdea() == "Scratch the furniture");
    assert(cat3.getNextIdea() == "Knock things off the table");
    assert(cat1->getNextIdea() == "");
    assert(cat2.getNextIdea() == "");
    assert(cat3.getNextIdea() == "");

    delete cat1;

    assert(cat2.getNextIdea() == "Nap in the sun");
    assert(cat2.getNextIdea() == "Scratch the furniture");
    assert(cat2.getNextIdea() == "");
    assert(cat3.getNextIdea() == "Purr loudly");
    assert(cat3.getNextIdea() == "Knock things off the table");
    assert(cat3.getNextIdea() == "");
}

int main()
{
    {
        const AAnimal *j = new Dog();
        const AAnimal *i = new Cat();
        delete j; // should not create a leak
        delete i;
    }
    std::cout << "-------------------------------------" << std::endl;
    testAnimalOrthodoxCanonicalForm();
    std::cout << "-------------------------------------" << std::endl;
    testDogOrthodoxCanonicalForm();
    std::cout << "-------------------------------------" << std::endl;
    testCatOrthodoxCanonicalForm();
    std::cout << "-------------------------------------" << std::endl;
    testBrainOrthodoxCanonicalForm();
    std::cout << "-------------------------------------" << std::endl;
    testSubjectCase();
    std::cout << "-------------------------------------" << std::endl;
    testWrongSubjectCase();
    std::cout << "-------------------------------------" << std::endl;
    testAAnimalArray();
    std::cout << "-------------------------------------" << std::endl;
    testDogDeepCopy();
    std::cout << "-------------------------------------" << std::endl;
    testCatDeepCopy();
    std::cout << "-------------------------------------" << std::endl;
    Display::printColored("All tests passed successfully.", GREEN);
    return 0;
}