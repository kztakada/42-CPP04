#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <string>

class WrongAnimal {
   public:
    WrongAnimal();
    WrongAnimal(std::string const &type);
    virtual ~WrongAnimal();
    WrongAnimal(WrongAnimal const &other);
    WrongAnimal &operator=(WrongAnimal const &other);

    const std::string &getType() const;
    void makeSound() const;

   protected:
    std::string type;
};

#endif /* WRONGANIMAL_HPP */