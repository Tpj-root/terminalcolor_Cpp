// animation.cpp
// Rainbow terminal animation using the termcolor header-only library.

#include <iostream>
#include <iomanip>
#include <string>
#include <thread>
#include <chrono>
#include <termcolor/termcolor.hpp>

namespace animation
{
    // ANSI escape sequences let us select any of the terminal's 256 colors.
    // termcolor::colorize enables color output; termcolor::reset restores defaults.
    void setForeground256(int color)
    {
        // Keep the color number inside the valid 0-255 range.
        if (color < 0) color = 0;
        if (color > 255) color = 255;

        std::cout << "\033[38;5;" << color << 'm';
    }

    // Move the cursor to the top-left without clearing the whole terminal.
    // Reusing the same screen area reduces flicker during animation.
    void moveCursorHome()
    {
        std::cout << "\033[H";
    }

    // Hide the blinking terminal cursor while the animation is running.
    void hideCursor()
    {
        std::cout << "\033[?25l";
    }

    // Always show the cursor again before the program finishes.
    void showCursor()
    {
        std::cout << "\033[?25h";
    }

    // Print each character in a different moving 256-color shade.
    void printRainbowText(const std::string& text, int frame)
    {
        for (std::size_t i = 0; i < text.size(); ++i)
        {
            // The frame changes the color offset, making the colors move.
            const int color = 16 + (static_cast<int>(i) * 9 + frame * 3) % 216;
            setForeground256(color);
            std::cout << text[i];
        }

        std::cout << termcolor::reset;
    }

    // Draw a moving S with a short fading trail.
    void drawMovingS(int frame)
    {
        constexpr int trackWidth = 48;
        constexpr int trailLength = 8;

        const int position = frame % trackWidth;

        std::cout << "  ";

        for (int column = 0; column < trackWidth; ++column)
        {
            const int distance = position - column;

            if (distance >= 0 && distance < trailLength)
            {
                // The head is bright; the trail gradually changes color.
                setForeground256(196 + (distance * 5) % 60);
                std::cout << 'S';
            }
            else
            {
                std::cout << ' ';
            }
        }

        std::cout << termcolor::reset << '\n';
    }

    // Draw a progress bar from 0 to 100 percent.
    void drawProgressBar(int progress, int frame)
    {
        constexpr int barWidth = 40;
        const int filled = progress * barWidth / 100;

        std::cout << "  [";

        for (int i = 0; i < barWidth; ++i)
        {
            if (i < filled)
            {
                // Change the bar's color as the animation advances.
                setForeground256(16 + (i * 5 + frame * 2) % 216);
                std::cout << '#';
            }
            else
            {
                setForeground256(240);
                std::cout << '-';
            }
        }

        std::cout << termcolor::reset << "] ";
        std::cout << std::setw(3) << progress << "%\n";
    }

    // Draw one complete animation frame.
    void drawFrame(int frame, int progress)
    {
        moveCursorHome();

        std::cout << "\n";
        std::cout << "  ";
        printRainbowText("===============================================", frame);
        std::cout << "\n\n  ";
        printRainbowText("          TERMCOLOR C++ RAINBOW SHOW          ", frame);
        std::cout << "\n\n  ";
        printRainbowText("       256 COLORS  |  LIVE TERMINAL DEMO      ", frame + 20);
        std::cout << "\n\n";

        drawMovingS(frame);
        std::cout << "\n";
        drawProgressBar(progress, frame);

        // A small spinner demonstrates the modulo (%) operator.
        const char spinner[] = {'|', '/', '-', '\\'};
        setForeground256(46 + frame % 180);
        std::cout << "\n  Working " << spinner[frame % 4] << "  ";
        std::cout << termcolor::reset << '\n';

        std::cout.flush();
    }

    // Public function: call this from main() to start the animation.
    void runRainbowAnimation()
    {
        std::cout << termcolor::colorize;
        hideCursor();

        // 101 frames produce progress values from 0% through 100%.
        for (int progress = 0; progress <= 100; ++progress)
        {
            drawFrame(progress, progress);

            // Pause briefly so the human eye can see each frame.
            std::this_thread::sleep_for(std::chrono::milliseconds(45));
        }

        moveCursorHome();
        std::cout << "\n  ";
        printRainbowText("             ANIMATION COMPLETE!              ", 80);
        std::cout << "\n\n";
        std::cout << termcolor::reset;
        showCursor();
        std::cout.flush();
    }
}

int main()
{
    animation::runRainbowAnimation();
    return 0;
}
