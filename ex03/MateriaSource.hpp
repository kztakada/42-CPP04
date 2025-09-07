#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "AMateria.hpp"
#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource {
   public:
    MateriaSource();
    ~MateriaSource();
    MateriaSource(MateriaSource const& other);
    MateriaSource& operator=(MateriaSource const& other);

    void learnMateria(AMateria* m);
    AMateria* createMateria(std::string const& type);

   private:
    static const int maxMaterias = 4;
    AMateria* _materias[maxMaterias];
    bool hasSameAddressedMateria(AMateria* m) const;
    static const std::string thisClassName;
};

#endif /* MATERIASOURCE_HPP */