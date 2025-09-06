#ifndef DOG_HPP
#define DOG_HPP

#include "AAnimal.hpp"
#include "Brain.hpp"

class Dog : public AAnimal {
   public:
    Dog();
    ~Dog();
    Dog(Dog const &other);
    Dog &operator=(Dog const &other);

    void makeSound() const;
    void memorizeIdea(const std::string &idea);
    void forgetIdea(const std::string &idea);
    const std::string &getNextIdea() const;

   private:
    Brain *_brain;
};

#endif /* DOG_HPP */