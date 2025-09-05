#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"

class Cat : public Animal {
   public:
    Cat();
    ~Cat();
    Cat(Cat const &other);
    Cat &operator=(Cat const &other);

    void makeSound() const;

   private:
    static const char *thisClassName;
};

#endif /* CAT_HPP */