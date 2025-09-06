#ifndef DISPLAY_HPP
#define DISPLAY_HPP

#include <iostream>
#include <string>

enum TextColor { DEFAULT, RED, GREEN, YELLOW, BLUE, MAGENTA, CYAN };

class Display {
   public:
    static void call(const std::string& callBy, const char* callTo,
        TextColor color = DEFAULT);
    static void printColored(
        const std::string& message, TextColor color = DEFAULT);

   private:
    Display();                           // = delete;
    ~Display();                          // = delete;
    Display(const Display&);             // = delete;
    Display& operator=(const Display&);  // = delete;
};

#endif /* DISPLAY_HPP */