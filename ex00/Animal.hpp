#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>

class Animal {
   public:
    Animal();
    Animal(std::string const &type);
    virtual ~Animal();
    Animal(Animal const &other);
    Animal &operator=(Animal const &other);

    const std::string &getType() const;
    virtual void makeSound() const;

   protected:
    std::string type;
};

#endif /* ANIMAL_HPP */