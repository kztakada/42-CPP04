#ifndef THEFLOOR_HPP
#define THEFLOOR_HPP

#include <string>

#include "AMateria.hpp"

struct AMateriaNode {
    AMateria* materia;
    AMateriaNode* next;
};

// Unthread-safe Singleton class
class TheFloor {
   public:
    ~TheFloor();

    void leaves(AMateria* m);

    static TheFloor& getInstance();

   private:
    TheFloor();
    TheFloor(TheFloor const& other);             // = delete;
    TheFloor& operator=(TheFloor const& other);  // = delete;

    AMateriaNode* _materias;

    static TheFloor* _instance;

    // GarbageCollector nested class to handle singleton destruction
    // only used in TheFloor class
    class GarbageCollector {
       public:
        GarbageCollector();
        ~GarbageCollector();

       private:
        GarbageCollector(GarbageCollector const& other);  // = delete;
        GarbageCollector& operator=(GarbageCollector const& other);  // = delete
    };
    static GarbageCollector gc;
    static const std::string thisClassName;
};

#endif /* THEFLOOR_HPP */