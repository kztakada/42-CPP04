#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>

class Brain {
   public:
    Brain();
    ~Brain();
    Brain(Brain const &other);
    Brain &operator=(Brain const &other);

    int getFreeSpaceSize() const;
    bool memorizeIdea(const std::string &idea);
    void forgetIdea(const std::string &idea);
    std::string getNextIdea();

   private:
    int _iterator;
    static const int _maxIdeas = 100;
    std::string _ideas[_maxIdeas];
    static const char *thisClassName;
};

#endif /* BRAIN_HPP */