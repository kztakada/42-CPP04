#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include <string>

#include "AMateria.hpp"
#include "ICharacter.hpp"

class Character : public ICharacter {
   public:
    Character();
    Character(std::string const &name);
    ~Character();
    Character(Character const &other);
    Character &operator=(Character const &other);

    std::string const &getName() const;
    void equip(AMateria *m);
    void unequip(int idx);
    void use(int idx, ICharacter &target);

   private:
    std::string _name;
    static const int maxMaterias = 4;
    AMateria *_materias[maxMaterias];
    static const std::string thisClassName;
};

#endif /* CHARACTER_HPP */