#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal {
   public:
    Cat();
    ~Cat();
    Cat(Cat const &other);
    Cat &operator=(Cat const &other);

    void makeSound() const;
    void memorizeIdea(const std::string &idea);
    void forgetIdea(const std::string &idea);
    std::string getNextIdea();

   private:
    Brain *_brain;
    static const char *thisClassName;
};

#endif /* CAT_HPP */