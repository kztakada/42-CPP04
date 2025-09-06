#include "Brain.hpp"

#include "Display.hpp"

const char *Brain::thisClassName = "Brain";
static const TextColor classColor = CYAN;

Brain::Brain() : _ideas(), _iterator(0) {
    Display::call(thisClassName, "Default Constructor", classColor);
}

Brain::~Brain() { Display::call(thisClassName, "Destructor", classColor); }

Brain::Brain(Brain const &other) : _iterator(0) {
    if (this != &other) {
        for (int i = 0; i < _maxIdeas; ++i) {
            _ideas[i] = other._ideas[i];
        }
    }
    Display::call(thisClassName, "Copy Constructor", classColor);
}

Brain &Brain::operator=(Brain const &other) {
    if (this != &other) {
        _iterator = 0;
        for (int i = 0; i < _maxIdeas; ++i) {
            _ideas[i] = other._ideas[i];
        }
    }
    Display::call(thisClassName, "Copy Assignment Operator", classColor);
    return *this;
}

int Brain::getFreeSpaceSize() const {
    Display::call(thisClassName, "getFreeSpaceSize()", classColor);
    int count = 0;
    for (int i = 0; i < _maxIdeas; ++i) {
        if (_ideas[i].empty()) {
            ++count;
        }
    }
    return count;
}

static bool hasIdea(
    const std::string ideas[], int size, const std::string &idea) {
    for (int i = 0; i < size; ++i) {
        if (ideas[i] == idea) {
            return true;
        }
    }
    return false;
}

bool Brain::memorizeIdea(const std::string &idea) {
    Display::call(thisClassName, "memorizeIdea()", classColor);
    if (idea.empty())
        return true;  // Ignore empty ideas
    if (hasIdea(_ideas, _maxIdeas, idea))
        return true;  // Idea already exists

    for (int i = 0; i < _maxIdeas; ++i) {
        if (_ideas[i].empty()) {
            _ideas[i] = idea;
            return true;
        }
    }
    Display::printColored(
        "Brain is full. Cannot memorize new idea.", classColor);
    return false;  // No empty slot available
}

const std::string &Brain::getNextIdea() {
    Display::call(thisClassName, "getNextIdea()", classColor);
    if (getFreeSpaceSize() == _maxIdeas) {
        Display::printColored("No ideas stored in the brain.", classColor);
        static const std::string emptyString = "";
        return emptyString;
    }
    if (_iterator >= _maxIdeas || _ideas[_iterator].empty()) {
        _iterator = 0;
        static const std::string emptyString = "";
        return emptyString;
    }
    return _ideas[_iterator++];
}

void Brain::forgetIdea(const std::string &idea) {
    Display::call(thisClassName, "forgetIdea()", classColor);
    for (int i = 0; i < _maxIdeas; ++i) {
        if (_ideas[i] == idea) {
            _ideas[i].clear();
            while (i < _maxIdeas - 1) {
                _ideas[i] = _ideas[i + 1];
                ++i;
            }
            _ideas[_maxIdeas - 1].clear();
            return;
        }
    }
}
