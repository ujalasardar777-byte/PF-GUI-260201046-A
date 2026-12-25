# Pixel Art Gallery Card 🌄

A C++ GUI program made with **Raylib** that displays an original 24x24 pixel artwork, **"Sunset in the Mountains"**, as a gallery card.

![Program output](output.png)

## Student Details

- **Name:** Ujala
- **Roll No:** 260201046
- **Section:** A
- **Course:** Programming Fundamentals

## Features

- 24x24 artwork stored in a 2D integer array
- 11 colors, each with its own name
- Color legend showing the pixel count of each color
- Totals for all cells (576), artwork pixels (484) and colors used (11)
- Five bordered boxes: title, artwork, legend, student details and card number

"Artwork pixels" means all cells except the Night Sky background (color 0).

## How It Works

1. Each number (0 to 10) in the `art` array stands for a color.
2. `getColor()` uses a `switch` statement to turn the number into a color.
3. Nested loops count how many times each color appears.
4. More nested loops draw every cell as a 20x20 square.
5. `drawBox()` draws the bordered boxes of the card.

## Concepts Used

Variables, constants, 1D and 2D arrays, loops, `switch`, `if`, functions and strings.

## GUI Library

Raylib

## Build Command

```bash
g++ main.cpp -o pixelart.exe -lraylib -lopengl32 -lgdi32 -lwinmm
```

## Run Command

```bash
.\pixelart.exe
```

On Windows you can also double-click `pixelart.exe`. Keep the `.dll` files in the same folder.

## Files

| File | Purpose |
|---|---|
| `main.cpp` | Source code |
| `pixelart.exe` | Windows program |
| `*.dll` | Libraries needed to run the program |
| `output.png` | Screenshot of the output |
| `README.md` | Project information |
