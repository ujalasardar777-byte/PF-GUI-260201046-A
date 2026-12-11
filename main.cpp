#include "raylib.h"
#include <string>
using namespace std;

const int SIZE = 24;        // grid 24x24
const int COLORS = 11;      // color codes 0 to 10
const int CELL = 20;        // size of one cell in pixels

int art[SIZE][SIZE] = {
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0},
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    { 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2},
    { 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 5, 5, 2, 2, 2},
    { 2, 2, 2, 5, 5, 2, 2, 2, 2, 2, 4, 4, 4, 4, 2, 2, 2, 2, 2, 5, 5, 2, 2, 2},
    { 3, 3, 3, 5, 5, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 3, 3, 3, 5, 5, 5, 5, 3, 3},
    { 3, 3, 5, 5, 5, 5, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 3, 6, 6, 6, 6, 6, 6, 3},
    { 3, 6, 6, 6, 6, 6, 6, 3, 4, 4, 4, 4, 4, 4, 4, 4, 6, 6, 6, 6, 6, 6, 6, 6},
    { 6, 6, 6, 6, 6, 6, 6, 6, 4, 4, 4, 4, 4, 4, 4, 4, 6, 6, 6, 6, 6, 6, 6, 6},
    { 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6},
    { 6, 6, 6, 9, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 9, 6, 6, 6},
    { 6, 6, 9, 9, 9, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 9, 9, 9, 6, 6},
    { 7, 9, 9, 9, 9, 9, 7, 7, 7, 8, 8, 8, 8, 8, 8, 7, 7, 7, 9, 9, 9, 9, 9, 7},
    { 7, 7, 9, 9, 9, 7, 7, 7, 7, 7, 8, 8, 8, 8, 7, 7, 7, 7, 7, 9, 9, 9, 7, 7},
    { 7, 9, 9, 9, 9, 9, 7, 7, 7, 8, 8, 8, 8, 8, 8, 7, 7, 7, 9, 9, 9, 9, 9, 7},
    { 9, 9, 9, 9, 9, 9, 9, 7, 7, 7, 7, 8, 8, 7, 7, 7, 7, 9, 9, 9, 9, 9, 9, 9},
    { 7, 7, 7,10, 7, 7, 7, 7, 7, 7, 8, 8, 8, 8, 7, 7, 7, 7, 7, 7,10, 7, 7, 7},
    { 7, 7, 7,10, 7, 7, 7, 7, 7, 7, 7, 8, 8, 7, 7, 7, 7, 7, 7, 7,10, 7, 7, 7},
    { 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7}
};

string colorNames[COLORS] = {"Night Sky", "Purple Dusk", "Pink Cloud", "Orange Glow",
    "Golden Sun", "Snow White", "Mountain", "Meadow", "Lake Blue", "Pine Tree", "Tree Trunk"};

// switch based color mapper
Color getColor(int code)
{
    switch (code)
    {
        case 0:  return {35, 30, 80, 255};
        case 1:  return {105, 60, 140, 255};
        case 2:  return {215, 90, 140, 255};
        case 3:  return {245, 140, 60, 255};
        case 4:  return {255, 215, 60, 255};
        case 5:  return {245, 245, 250, 255};
        case 6:  return {90, 75, 110, 255};
        case 7:  return {75, 140, 75, 255};
        case 8:  return {60, 160, 215, 255};
        case 9:  return {20, 80, 55, 255};
        case 10: return {120, 75, 40, 255};
        default: return BLACK;
    }
}

// draws one bordered box
void drawBox(int x, int y, int w, int h)
{
    DrawRectangle(x, y, w, h, {26, 34, 58, 255});
    DrawRectangleLines(x, y, w, h, {110, 130, 170, 255});
}

int main()
{
    string title = "SUNSET IN THE MOUNTAINS";
    string theme = "Theme: Nature Pixel Gallery (24x24)";
    string studentName = "Ujala";        // change
    string rollNo = "260201046";          // change
    string section = "A";         // change
    string cardLabel = "Card #01";

    // count every color by scanning the 2D array
    int counts[COLORS] = {0};
    for (int r = 0; r < SIZE; r++)
        for (int c = 0; c < SIZE; c++)
            counts[art[r][c]]++;

    int totalCells = SIZE * SIZE;
    int artPixels = totalCells - counts[0];  // all except background
    int colorsUsed = 0;
    for (int i = 0; i < COLORS; i++)
        if (counts[i] > 0) colorsUsed++;

    InitWindow(900, 710, "Pixel Art Gallery Card");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground({14, 18, 34, 255});

        // Box 1: outer frame
        DrawRectangleLines(15, 15, 870, 680, {110, 130, 170, 255});

        // Box 2: header
        drawBox(30, 30, 840, 80);
        DrawText(title.c_str(), 50, 44, 32, RAYWHITE);
        DrawText(theme.c_str(), 50, 82, 18, SKYBLUE);

        // Box 3: pixel art canvas
        drawBox(30, 125, 520, 500);
        for (int r = 0; r < SIZE; r++)
        {
            for (int c = 0; c < SIZE; c++)
            {
                int x = 50 + c * CELL;
                int y = 135 + r * CELL;
                DrawRectangle(x, y, CELL, CELL, getColor(art[r][c]));
                DrawRectangleLines(x, y, CELL, CELL, Fade(BLACK, 0.3f));
            }
        }

        // Box 4: color legend and stats
        drawBox(565, 125, 305, 500);
        DrawText("COLOR LEGEND", 585, 140, 20, RAYWHITE);
        for (int i = 0; i < COLORS; i++)
        {
            int y = 172 + i * 33;
            DrawRectangle(585, y, 20, 20, getColor(i));
            DrawRectangleLines(585, y, 20, 20, RAYWHITE);
            string label = to_string(i) + " - " + colorNames[i];
            string amount = to_string(counts[i]) + " px";
            DrawText(label.c_str(), 615, y + 2, 18, RAYWHITE);
            DrawText(amount.c_str(), 800, y + 2, 18, SKYBLUE);
        }
        DrawLine(585, 540, 850, 540, GRAY);
        string s1 = "Total Cells: " + to_string(totalCells);
        string s2 = "Artwork Pixels: " + to_string(artPixels);
        string s3 = "Colors Used: " + to_string(colorsUsed);
        DrawText(s1.c_str(), 585, 550, 18, LIGHTGRAY);
        DrawText(s2.c_str(), 585, 574, 18, LIGHTGRAY);
        DrawText(s3.c_str(), 585, 598, 18, LIGHTGRAY);

        // Box 5: footer
        drawBox(30, 640, 840, 40);
        string info = "Student: " + studentName + "  |  Roll No: " + rollNo + "  |  Section: " + section;
        DrawText(info.c_str(), 45, 651, 18, RAYWHITE);
        DrawText(cardLabel.c_str(), 775, 651, 18, SKYBLUE);

        EndDrawing();
    }
    CloseWindow();
    return 0;
}
