#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal {
   public:
    Dog();
    ~Dog();
    Dog(Dog const &other);
    Dog &operator=(Dog const &other);

    void makeSound() const;
    void memorizeIdea(const std::string &idea);
    void forgetIdea(const std::string &idea);
    std::string getNextIdea();

   private:
    Brain *_brain;
    static const char *thisClassName;
};

#endif /* DOG_HPP */