
// main.cpp

#include <iostream>
#include <iomanip>
#include <sstream>
#include <cctype>
#include <termcolor/termcolor.hpp>

// ============================================================
// Helper functions
// ============================================================

// Prints foreground colors, attributes and other manipulators.
auto show = [](const char* label, auto apply) {
    std::cout << std::left << std::setw(40) << label
              << " -> ";

    apply(std::cout);

    std::cout << "Sample Text" << termcolor::reset << "\n";
};

// Prints background colors.
auto show_bg = [](const char* label, auto apply) {
    std::cout << std::left << std::setw(40) << label
              << " -> ";

    apply(std::cout);

    std::cout << "  Sample  " << termcolor::reset << "\n";
};

// ============================================================
// Macros: resolve overloaded functions using lambda wrappers
// Variadic arguments also support template commas.
// ============================================================

#define SHOW(label, ...) \
    show(label, [](std::ostream& os) { os << __VA_ARGS__; })

#define SHOW_BG(label, ...) \
    show_bg(label, [](std::ostream& os) { os << __VA_ARGS__; })



// ============================================================
// 1. FOREGROUND COLOR CHART — 16 x 16
// ============================================================

void show_foreground_256()
{
    std::cout << "\n===== FOREGROUND COLORS (256) =====\n\n";

    // Column headers
    std::cout << "     ";

    for (int col = 0; col < 16; ++col)
        std::cout << std::setw(4) << col;

    std::cout << "\n";

    // 16 rows x 16 columns
    for (int row = 0; row < 16; ++row)
    {
        std::cout << std::setw(3) << row * 16 << "  ";

        for (int col = 0; col < 16; ++col)
        {
            int color = row * 16 + col;

            std::cout << termcolor::color<0>; // No-op placeholder
            std::cout << termcolor::colorize;

            // Apply foreground color dynamically
            std::cout << "\033[38;5;" << color << "m";

            std::cout << " S  ";

            std::cout << termcolor::reset;
        }

        std::cout << "\n";
    }

    std::cout << "\n";
}

// ============================================================
// 2. BACKGROUND COLOR CHART — 16 x 16
// ============================================================

void show_background_256()
{
    std::cout << "\n===== BACKGROUND COLORS (256) =====\n\n";

    // Column headers
    std::cout << "     ";

    for (int col = 0; col < 16; ++col)
        std::cout << std::setw(4) << col;

    std::cout << "\n";

    // 16 rows x 16 columns
    for (int row = 0; row < 16; ++row)
    {
        std::cout << std::setw(3) << row * 16 << "  ";

        for (int col = 0; col < 16; ++col)
        {
            int color = row * 16 + col;

            std::cout << termcolor::colorize;

            // Apply background color dynamically
            std::cout << "\033[48;5;" << color << "m";

            std::cout << " S  ";

            std::cout << termcolor::reset;
        }

        std::cout << "\n";
    }

    std::cout << "\n";
}




int main()
{
    std::cout << "===== TERMCOLOR COMPLETE FEATURE DEMO =====\n\n";

    // ============================================================
    // 1. FOREGROUND — 16 colors
    // ============================================================

    std::cout << "===== 16 Foreground Colors =====\n";

    SHOW("termcolor::grey",           termcolor::grey);
    SHOW("termcolor::red",            termcolor::red);
    SHOW("termcolor::green",          termcolor::green);
    SHOW("termcolor::yellow",         termcolor::yellow);
    SHOW("termcolor::blue",           termcolor::blue);
    SHOW("termcolor::magenta",        termcolor::magenta);
    SHOW("termcolor::cyan",           termcolor::cyan);
    SHOW("termcolor::white",          termcolor::white);
    SHOW("termcolor::bright_grey",    termcolor::bright_grey);
    SHOW("termcolor::bright_red",     termcolor::bright_red);
    SHOW("termcolor::bright_green",   termcolor::bright_green);
    SHOW("termcolor::bright_yellow",  termcolor::bright_yellow);
    SHOW("termcolor::bright_blue",    termcolor::bright_blue);
    SHOW("termcolor::bright_magenta", termcolor::bright_magenta);
    SHOW("termcolor::bright_cyan",    termcolor::bright_cyan);
    SHOW("termcolor::bright_white",   termcolor::bright_white);

    std::cout << "\n";

    // ============================================================
    // 2. BACKGROUND — 16 colors
    // ============================================================

    std::cout << "===== 16 Background Colors =====\n";

    SHOW_BG("termcolor::on_grey",           termcolor::on_grey);
    SHOW_BG("termcolor::on_red",            termcolor::on_red);
    SHOW_BG("termcolor::on_green",          termcolor::on_green);
    SHOW_BG("termcolor::on_yellow",         termcolor::on_yellow);
    SHOW_BG("termcolor::on_blue",           termcolor::on_blue);
    SHOW_BG("termcolor::on_magenta",        termcolor::on_magenta);
    SHOW_BG("termcolor::on_cyan",           termcolor::on_cyan);
    SHOW_BG("termcolor::on_white",          termcolor::on_white);
    SHOW_BG("termcolor::on_bright_grey",    termcolor::on_bright_grey);
    SHOW_BG("termcolor::on_bright_red",     termcolor::on_bright_red);
    SHOW_BG("termcolor::on_bright_green",   termcolor::on_bright_green);
    SHOW_BG("termcolor::on_bright_yellow",  termcolor::on_bright_yellow);
    SHOW_BG("termcolor::on_bright_blue",    termcolor::on_bright_blue);
    SHOW_BG("termcolor::on_bright_magenta", termcolor::on_bright_magenta);
    SHOW_BG("termcolor::on_bright_cyan",    termcolor::on_bright_cyan);
    SHOW_BG("termcolor::on_bright_white",   termcolor::on_bright_white);

    std::cout << "\n";

    // ============================================================
    // 3. FOREGROUND — 256 colors (samples)
    // ============================================================

    std::cout << "===== 256 Foreground Colors (samples) =====\n";

    SHOW("termcolor::color<0>",   termcolor::color<0>);
    SHOW("termcolor::color<1>",   termcolor::color<1>);
    SHOW("termcolor::color<2>",   termcolor::color<2>);
    SHOW("termcolor::color<3>",   termcolor::color<3>);
    SHOW("termcolor::color<4>",   termcolor::color<4>);
    SHOW("termcolor::color<5>",   termcolor::color<5>);
    SHOW("termcolor::color<6>",   termcolor::color<6>);
    SHOW("termcolor::color<7>",   termcolor::color<7>);
    SHOW("termcolor::color<8>",   termcolor::color<8>);
    SHOW("termcolor::color<9>",   termcolor::color<9>);
    SHOW("termcolor::color<10>",  termcolor::color<10>);
    SHOW("termcolor::color<11>",  termcolor::color<11>);
    SHOW("termcolor::color<12>",  termcolor::color<12>);
    SHOW("termcolor::color<13>",  termcolor::color<13>);
    SHOW("termcolor::color<14>",  termcolor::color<14>);
    SHOW("termcolor::color<15>",  termcolor::color<15>);
    SHOW("termcolor::color<21>",  termcolor::color<21>);
    SHOW("termcolor::color<46>",  termcolor::color<46>);
    SHOW("termcolor::color<51>",  termcolor::color<51>);
    SHOW("termcolor::color<93>",  termcolor::color<93>);
    SHOW("termcolor::color<100>", termcolor::color<100>);
    SHOW("termcolor::color<196>", termcolor::color<196>);
    SHOW("termcolor::color<201>", termcolor::color<201>);
    SHOW("termcolor::color<226>", termcolor::color<226>);

    std::cout << "\n";

    // ============================================================
    // 4. BACKGROUND — 256 colors (samples)
    // ============================================================

    std::cout << "===== 256 Background Colors (samples) =====\n";

    SHOW_BG("termcolor::on_color<21>",  termcolor::on_color<21>);
    SHOW_BG("termcolor::on_color<46>",  termcolor::on_color<46>);
    SHOW_BG("termcolor::on_color<93>",  termcolor::on_color<93>);
    SHOW_BG("termcolor::on_color<196>", termcolor::on_color<196>);
    SHOW_BG("termcolor::on_color<201>", termcolor::on_color<201>);
    SHOW_BG("termcolor::on_color<226>", termcolor::on_color<226>);

    std::cout << "\n";

    // ============================================================
    // 5. FOREGROUND — true color (24-bit RGB)
    // ============================================================

    std::cout << "===== True Colors (24-bit) =====\n";

    SHOW("termcolor::color<255,0,0>",    termcolor::color<255, 0, 0>);
    SHOW("termcolor::color<0,255,0>",    termcolor::color<0, 255, 0>);
    SHOW("termcolor::color<0,0,255>",    termcolor::color<0, 0, 255>);
    SHOW("termcolor::color<211,54,130>", termcolor::color<211, 54, 130>);
    SHOW("termcolor::color<255,165,0>",  termcolor::color<255, 165, 0>);
    SHOW("termcolor::color<128,0,128>",  termcolor::color<128, 0, 128>);
    SHOW("termcolor::color<0,255,255>",  termcolor::color<0, 255, 255>);
    SHOW("termcolor::color<255,255,0>",  termcolor::color<255, 255, 0>);

    std::cout << "\n";

    // ============================================================
    // 6. BACKGROUND — true color (24-bit RGB)
    // ============================================================

    std::cout << "===== True Colors Backgrounds (24-bit) =====\n";

    SHOW_BG("termcolor::on_color<255,0,0>",    termcolor::on_color<255, 0, 0>);
    SHOW_BG("termcolor::on_color<0,255,0>",    termcolor::on_color<0, 255, 0>);
    SHOW_BG("termcolor::on_color<0,0,255>",    termcolor::on_color<0, 0, 255>);
    SHOW_BG("termcolor::on_color<211,54,130>", termcolor::on_color<211, 54, 130>);

    std::cout << "\n";

    // ============================================================
    // 7. ATTRIBUTES
    // ============================================================

    std::cout << "===== Text Attributes =====\n";

    SHOW("termcolor::bold",      termcolor::bold);
    SHOW("termcolor::dark",      termcolor::dark);
    SHOW("termcolor::italic",    termcolor::italic);
    SHOW("termcolor::underline", termcolor::underline);
    SHOW("termcolor::blink",     termcolor::blink);
    SHOW("termcolor::reverse",   termcolor::reverse);
    SHOW("termcolor::concealed", termcolor::concealed);
    SHOW("termcolor::crossed",   termcolor::crossed);

    std::cout << "\n";

    // ============================================================
    // 8. COMBINED (attribute + color)
    // ============================================================

    std::cout << "===== Combined Examples =====\n";

    std::cout << termcolor::bold
              << termcolor::red
              << "bold red"
              << termcolor::reset << "\n";

    std::cout << termcolor::underline
              << termcolor::blue
              << "underlined blue"
              << termcolor::reset << "\n";

    std::cout << termcolor::bold
              << termcolor::on_yellow
              << termcolor::blue
              << "bold blue on yellow"
              << termcolor::reset << "\n";

    std::cout << termcolor::italic
              << termcolor::color<211, 54, 130>
              << "italic pink (true color)"
              << termcolor::reset << "\n";

    std::cout << "\n";

    // ============================================================
    // 9. CONTROL MANIPULATORS
    //    (by default termcolor ignores non-tty streams like stringstream)
    // ============================================================

    std::cout << "===== Control Manipulators =====\n";

    std::stringstream ss1;
    ss1 << termcolor::red << "no colorize";

    std::cout << "stringstream w/o colorize: [" << ss1.str() << "]\n";

    std::stringstream ss2;
    ss2 << termcolor::colorize << termcolor::red << "with colorize";

    std::cout << "stringstream w/ colorize:  [" << ss2.str() << "]\n";

    std::stringstream ss3;
    ss3 << termcolor::colorize
        << termcolor::red << "red"
        << termcolor::reset
        << termcolor::nocolorize << "plain";

    std::cout << "colorize then nocolorize:  [" << ss3.str() << "]\n";

    std::cout << "\n";

    // ============================================================
    // 10. WHAT KIND OF VALUE DOES TERMCOLOR EMIT? (raw escape codes)
    // ============================================================

    std::cout << "===== Raw escape codes for termcolor::red =====\n";

    std::stringstream raw;

    raw << termcolor::colorize
        << termcolor::red
        << "X"
        << termcolor::reset;

    for (unsigned char c : raw.str()) {

        if (c == 0x1B)
            std::cout << "\\e";

        else if (std::isprint(c))
            std::cout << static_cast<char>(c);

        else
            std::cout << "\\x" << std::hex << static_cast<int>(c) << std::dec;
    }

    std::cout << "\n";


	show_foreground_256();

    show_background_256();

    std::cout << "\n===== DONE =====\n";

    return 0;
}

// Clean up helper macros.
#undef SHOW
#undef SHOW_BG
