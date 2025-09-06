#ifndef AANIMAL_HPP
#define AANIMAL_HPP

#include <string>

class AAnimal {
   public:
    AAnimal();
    AAnimal(std::string const &type);
    virtual ~AAnimal();
    AAnimal(AAnimal const &other);
    AAnimal &operator=(AAnimal const &other);

    const std::string &getType() const;
    virtual void makeSound() const = 0;

   protected:
    std::string type;
};

#endif /* ANIMAL_HPP */