#include "raylib.h"
#include <string>
using namespace std;
const int SIZE = 24;   
const int COLORS = 9;   
const int CELL = 18;    
Color getColor(int code)
{
    switch (code)
    {
        case 0: return Color{25, 25, 90, 255};     
        case 1: return Color{110, 50, 140, 255};   
        case 2: return Color{230, 90, 140, 255};   
        case 3: return Color{250, 140, 50, 255};   
        case 4: return Color{255, 220, 60, 255};  
        case 5: return Color{70, 50, 60, 255};     
        case 6: return Color{245, 245, 245, 255};  
        case 7: return Color{50, 140, 70, 255};    
        case 8: return Color{40, 100, 190, 255};   
        default: return BLACK;
    }
}
void drawBox(int x, int y, int w, int h)
{
    DrawRectangleLines(x, y, w, h, SKYBLUE);
}
int main()
{
    int art[SIZE][SIZE] = {
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
    {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
    {1,1,1,1,1,1,1,1,1,1,1,4,4,4,1,1,1,1,1,1,1,1,1,1},
    {1,1,1,1,1,1,1,1,1,1,4,4,4,4,4,1,1,1,1,1,1,1,1,1},
    {2,2,2,2,2,2,2,2,2,4,4,4,4,4,4,4,2,2,2,2,2,2,2,2},
    {2,2,2,2,2,6,2,2,2,4,4,4,4,4,4,4,2,2,2,2,2,2,2,2},
    {2,2,2,2,6,6,6,2,2,4,4,4,4,4,4,4,2,2,2,2,2,2,2,2},
    {3,3,3,6,6,6,6,6,3,3,4,4,4,4,4,3,3,3,6,3,3,3,3,3},
    {3,3,5,5,5,5,5,5,5,3,3,4,4,4,3,3,3,6,6,6,3,3,3,3},
    {3,5,5,5,5,5,5,5,5,5,3,3,3,3,3,3,6,6,6,6,6,3,3,3},
    {5,5,5,5,5,5,5,5,5,5,5,3,3,3,3,5,5,5,5,5,5,5,3,3},
    {5,5,5,5,5,5,5,5,5,5,5,5,3,3,5,5,5,5,5,5,5,5,5,3},
    {5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5},
    {5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5},
    {5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5},
    {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
    {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
    {8,8,8,8,8,8,8,8,8,8,4,4,4,4,8,8,8,8,8,8,8,8,8,8},
    {8,8,8,8,8,8,8,8,8,8,8,4,4,4,4,8,8,8,8,8,8,8,8,8},
    {8,8,8,8,8,8,8,8,8,8,4,4,4,4,8,8,8,8,8,8,8,8,8,8},
    {8,8,8,8,8,8,8,8,8,8,8,4,4,4,4,8,8,8,8,8,8,8,8,8}
    };

    string names[COLORS] = {"Night Sky", "Purple Sky", "Pink Sky", "Orange Sky",
                            "Sun", "Mountain", "Snow", "Grass", "Water"};
    string title = "MOUNTAIN SUNSET";
    string theme = "Theme: Nature (24x24 Pixel Art)";
    string student = "Student: Ujala |  Roll No: 260201046  |  Section: A";
    string label = "Card #01";
    int count[COLORS] = {0};
    for (int r = 0; r < SIZE; r++)
        for (int c = 0; c < SIZE; c++)
            count[art[r][c]]++;

    int total = SIZE * SIZE;
    int artwork = total - count[0];   
    int used = 0;
    for (int i = 0; i < COLORS; i++)
        if (count[i] > 0)
            used++;

    InitWindow(820, 670, "Pixel Art Gallery Card");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(Color{15, 20, 35, 255});

        drawBox(15, 15, 790, 640);     
        drawBox(30, 30, 760, 75);      
        drawBox(30, 120, 460, 460);    
        drawBox(505, 120, 285, 460);   
        drawBox(30, 595, 760, 45);    

        DrawText(title.c_str(), 45, 42, 30, WHITE);
        DrawText(theme.c_str(), 45, 80, 18, SKYBLUE);

        // draw the art cell by cell (r = row, c = column)
        for (int r = 0; r < SIZE; r++)
        {
            for (int c = 0; c < SIZE; c++)
            {
                int x = 44 + c * CELL;
                int y = 134 + r * CELL;
                DrawRectangle(x, y, CELL, CELL, getColor(art[r][c]));
                DrawRectangleLines(x, y, CELL, CELL, DARKGRAY);
            }
        }
        DrawText("COLOR LEGEND", 520, 135, 20, WHITE);
        for (int i = 0; i < COLORS; i++)
        {
            int y = 170 + i * 35;
            DrawRectangle(520, y, 20, 20, getColor(i));
            DrawRectangleLines(520, y, 20, 20, WHITE);
            DrawText(TextFormat("%d - %s", i, names[i].c_str()), 550, y + 2, 16, WHITE);
            DrawText(TextFormat("%d px", count[i]), 720, y + 2, 16, SKYBLUE);
        }
        DrawText(TextFormat("Total Cells: %d", total), 520, 500, 18, WHITE);
        DrawText(TextFormat("Artwork Pixels: %d", artwork), 520, 525, 18, WHITE);
        DrawText(TextFormat("Colors Used: %d", used), 520, 550, 18, WHITE);
        DrawText(student.c_str(), 45, 609, 16, WHITE);
        DrawText(label.c_str(), 705, 609, 16, SKYBLUE);
        EndDrawing();
        if (IsKeyPressed(KEY_S))     
            TakeScreenshot("output.png");
    }
    CloseWindow();
    return 0;
}
