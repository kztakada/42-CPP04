#ifndef CAT_HPP
#define CAT_HPP

#include "AAnimal.hpp"
#include "Brain.hpp"

class Cat : public AAnimal {
   public:
    Cat();
    ~Cat();
    Cat(Cat const &other);
    Cat &operator=(Cat const &other);

    void makeSound() const;
    void memorizeIdea(const std::string &idea);
    void forgetIdea(const std::string &idea);
    const std::string &getNextIdea() const;

   private:
    Brain *_brain;
};

#endif /* CAT_HPP */