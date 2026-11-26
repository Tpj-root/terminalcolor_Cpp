
#include <iostream>
#include <thread>
#include <chrono>

// Style 1: Block Progress Bar
void progressBlock(int percent)
{
    const int width = 20;

    int filled = width * percent / 100;

    std::cout << "\rBlock: [";

    for (int i = 0; i < width; i++)
    {
        if (i < filled)
            std::cout << "\033[32m█";
        else
            std::cout << "\033[90m░";
    }

    std::cout << "\033[0m] " << percent << "%";
    std::cout.flush();
}


// Style 2: Dots Progress Bar
void progressDots(int percent)
{
    const int width = 12;

    int filled = width * percent / 100;

    std::cout << "\rDots:  ";

    for (int i = 0; i < width; i++)
    {
        if (i < filled)
            std::cout << "\033[36m●";
        else
            std::cout << "\033[90m○";
    }

    std::cout << "\033[0m " << percent << "%";
    std::cout.flush();
}


// Style 3: Hash Progress Bar
void progressHash(int percent)
{
    const int width = 20;

    int filled = width * percent / 100;

    std::cout << "\rHash:  ";

    for (int i = 0; i < width; i++)
    {
        if (i < filled)
            std::cout << "\033[33m#";
        else
            std::cout << "\033[90m-";
    }

    std::cout << "\033[0m " << percent << "%";
    std::cout.flush();
}


// Style 4: Arrow Progress Bar
void progressArrow(int percent)
{
    const int width = 20;

    int filled = width * percent / 100;

    std::cout << "\rArrow: [";

    for (int i = 0; i < width; i++)
    {
        if (i < filled)
            std::cout << "\033[35m=";
        else
            std::cout << "\033[90m-";
    }

    std::cout << "\033[0m>] " << percent << "%";
    std::cout.flush();
}


// Main Function
int main()
{
    for (int i = 0; i <= 100; i++)
    {
        progressBlock(i);
        std::this_thread::sleep_for(std::chrono::milliseconds(20));
    }
    std::cout << "\n";

    for (int i = 0; i <= 100; i++)
    {
        progressDots(i);
        std::this_thread::sleep_for(std::chrono::milliseconds(20));
    }
    std::cout << "\n";

    for (int i = 0; i <= 100; i++)
    {
        progressHash(i);
        std::this_thread::sleep_for(std::chrono::milliseconds(20));
    }
    std::cout << "\n";

    for (int i = 0; i <= 100; i++)
    {
        progressArrow(i);
        std::this_thread::sleep_for(std::chrono::milliseconds(20));
    }
    std::cout << "\n";

    return 0;
}
