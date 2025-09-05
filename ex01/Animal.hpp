#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>

#include "Brain.hpp"

class Animal {
   public:
    Animal();
    virtual ~Animal();
    Animal(Animal const &other);
    Animal &operator=(Animal const &other);

    std::string getType() const;
    virtual void makeSound() const;

   protected:
    std::string type;

   private:
    static const char *thisClassName;
};

#endif /* ANIMAL_HPP */