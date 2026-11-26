// main.cpp
#include <iostream>
#include <termcolor/termcolor.hpp>

int main() {
    std::cout << termcolor::red << "Hello, " << termcolor::reset;
    std::cout << termcolor::color<100> << "Colorful " << termcolor::reset;
    std::cout << termcolor::color<211, 54, 130> << "World!" << termcolor::reset << std::endl;
    return 0;
}