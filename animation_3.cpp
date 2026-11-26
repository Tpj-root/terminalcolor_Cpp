
#include <iostream>
#include <thread>
#include <chrono>
#include <string>

int main()
{
    const std::string GREEN  = "\033[32m";
    const std::string CYAN   = "\033[36m";
    const std::string YELLOW = "\033[33m";
    const std::string RESET  = "\033[0m";

    const int width = 40;

    for (int progress = 0; progress <= 100; progress++)
    {
        int filled = width * progress / 100;

        std::cout << "\r";

        std::cout << CYAN << "Loading: " << RESET;

        std::cout << GREEN << "[";

        for (int i = 0; i < width; i++)
        {
            if (i < filled)
                std::cout << "#";
            else
                std::cout << " ";
        }

        std::cout << "]" << RESET;

        std::cout << YELLOW << " "
                  << progress << "%"
                  << RESET;

        std::cout.flush();

        std::this_thread::sleep_for(
            std::chrono::milliseconds(40)
        );
    }

    std::cout << "\n";
    std::cout << GREEN << "Completed successfully!" << RESET << "\n";

    return 0;
}
