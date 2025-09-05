#include "Display.hpp"
static std::string getColorCode(TextColor color);

void Display::call(const char* callBy, const char* callTo, TextColor color) {
    if (callBy == NULL || callTo == NULL)
        return;
    std::cout << getColorCode(color) << callBy << " " << callTo << " called."
              << getColorCode(DEFAULT) << std::endl;
}

void Display::printColored(const std::string& message, TextColor color) {
    std::cout << getColorCode(color) << message << getColorCode(DEFAULT)
              << std::endl;
}

static std::string getColorCode(TextColor color) {
    switch (color) {
        case RED:
            return "\033[31m";
        case GREEN:
            return "\033[32m";
        case YELLOW:
            return "\033[33m";
        case BLUE:
            return "\033[34m";
        case MAGENTA:
            return "\033[35m";
        case CYAN:
            return "\033[36m";
        default:
            return "\033[0m";
    }
}
