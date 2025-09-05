#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal {
   public:
    WrongCat();
    ~WrongCat();
    WrongCat(WrongCat const &other);
    WrongCat &operator=(WrongCat const &other);

    void makeSound() const;

   private:
    static const char *thisClassName;
};

#endif /* WRONGCAT_HPP */