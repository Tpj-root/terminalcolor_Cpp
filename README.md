# terminalcolor_cpp



## What you will see

| Section | What it shows |
|---|---|
| 1 & 2 | All 16 named foreground + background manipulators |
| 3 & 4 | Sample of the 256-color palette (`color<N>` / `on_color<N>`) |
| 5 & 6 | True-color samples (`color<R,G,B>` / `on_color<R,G,B>`) |
| 7 | Every attribute: `bold`, `dark`, `italic`, `underline`, `blink`, `reverse`, `concealed`, `crossed` |
| 8 | Attributes combined with colors |
| 9 | `colorize` / `nocolorize` forcing/refusing color output on a `stringstream` |
| 10 | The literal ANSI escape bytes termcolor emits for red |

> 💡 Remember: every sample ends with `termcolor::reset`, otherwise the color would bleed into subsequent output.



# Demo

## Foreground 256 Colors

![Foreground 256 Color Chart](show_foreground_256.png)

## Background 256 Colors

![Background 256 Color Chart](show_background_256.png)
