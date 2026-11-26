#include <iostream>
#include <thread>
#include <chrono>

int main()
{
    const char* colors[] = {
        "\033[31m", // Red
        "\033[32m", // Green
        "\033[33m", // Yellow
        "\033[34m", // Blue
        "\033[35m", // Magenta
        "\033[36m"  // Cyan
    };

    for (int i = 0; i < 6; i++)
    {
        std::cout << colors[i]
                  << "******** ANIMATION ********"
                  << "\033[0m"
                  << std::endl;

        std::this_thread::sleep_for(
            std::chrono::milliseconds(400)
        );
    }

    return 0;
}