#include "raylib.h"
#include <string>
using namespace std;

const int SIZE = 24;

Color pickColor(int code)
{
    switch (code)
    {
        case 0: return Color{200, 235, 255, 255};
        case 1: return Color{60, 40, 50, 255};
        case 2: return Color{235, 190, 120, 255};
        case 3: return Color{200, 140, 70, 255};
        case 4: return Color{255, 150, 190, 255};
        case 5: return Color{255, 240, 245, 255};
        case 6: return Color{120, 70, 40, 255};
        case 7: return Color{220, 30, 50, 255};
        case 8: return Color{50, 160, 70, 255};
        case 9: return Color{255, 215, 0, 255};
        default: return WHITE;
    }
}

int main()
{
    int art[SIZE][SIZE] = {
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,8,8,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,0,8,8,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,1,7,7,7,7,7,7,1,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,1,7,5,7,7,7,7,1,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,1,7,7,7,7,7,7,1,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,1,1,1,1,1,1,1,1,1,1,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,1,4,5,5,4,4,4,4,9,4,4,1,0,0,0,0,0,0},
        {0,0,0,0,0,1,4,5,4,4,4,4,9,4,4,4,4,4,1,0,0,0,0,0},
        {0,0,0,0,1,4,4,9,4,4,4,4,4,4,4,4,9,4,4,1,0,0,0,0},
        {0,0,0,0,1,4,4,4,4,4,9,4,4,4,4,4,4,4,4,1,0,0,0,0},
        {0,0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0},
        {0,0,0,1,6,6,5,6,6,6,6,6,6,6,6,6,6,6,6,6,1,0,0,0},
        {0,0,0,1,6,6,6,6,6,6,6,6,6,9,6,6,6,6,6,6,1,0,0,0},
        {0,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0},
        {0,0,0,0,1,3,2,3,2,3,2,3,2,3,2,3,2,3,2,1,0,0,0,0},
        {0,0,0,0,0,1,3,2,3,2,3,2,3,2,3,2,3,2,1,0,0,0,0,0},
        {0,0,0,0,0,0,1,3,2,3,2,3,2,3,2,3,2,1,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,1,3,2,3,2,3,2,3,2,1,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,1,3,2,3,2,3,2,1,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,1,3,2,3,2,1,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0,1,1,1,1,0,0,0,0,0,0,0,0,0,0}
    };

    string names[10] = {
        "Sky Blue", "Outline", "Cone Tan", "Cone Dark", "Strawberry Pink",
        "Highlight", "Chocolate", "Cherry Red", "Leaf Green", "Sprinkle Gold"
    };

    string title = "SWEET ICE CREAM";
    string theme = "Theme: Dessert Pixel Gallery (24x24 Color-by-Number)";
    string studentName = "Name: Humaira khan";
    string regNo = "Reg No: 260201038";
    string section = "Section: A";
    string cardLabel = "Pixel Art Gallery Card";

    // count every color by scanning the 2D array
    int counts[10] = {0};
    for (int r = 0; r < SIZE; r++)
    {
        for (int c = 0; c < SIZE; c++)
        {
            counts[art[r][c]]++;
        }
    }

    int totalCells = SIZE * SIZE;
    int artworkPixels = totalCells - counts[0];
    int colorsUsed = 0;
    for (int i = 0; i < 10; i++)
    {
        if (counts[i] > 0)
        {
            colorsUsed++;
        }
    }

    InitWindow(900, 700, "Pixel Art Gallery Card");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);

        // 1. outer frame
        DrawRectangleLines(10, 10, 880, 680, BLACK);

        // 2. header box
        DrawRectangleLines(25, 25, 850, 80, BLACK);
        DrawText(title.c_str(), 40, 35, 30, BLACK);
        DrawText(theme.c_str(), 40, 72, 18, DARKGRAY);

        // 3. canvas box
        DrawRectangleLines(25, 120, 520, 510, BLACK);
        for (int row = 0; row < SIZE; row++)
        {
            for (int col = 0; col < SIZE; col++)
            {
                int x = 45 + col * 20;
                int y = 135 + row * 20;
                DrawRectangle(x, y, 20, 20, pickColor(art[row][col]));
                DrawRectangleLines(x, y, 20, 20, LIGHTGRAY);
            }
        }

        // 4. legend and stats box
        DrawRectangleLines(560, 120, 315, 510, BLACK);
        DrawText("COLOR LEGEND", 575, 132, 20, BLACK);
        for (int i = 0; i < 10; i++)
        {
            int y = 170 + i * 30;
            DrawRectangle(575, y, 20, 20, pickColor(i));
            DrawRectangleLines(575, y, 20, 20, BLACK);
            string label = to_string(i) + " - " + names[i];
            DrawText(label.c_str(), 605, y + 2, 16, BLACK);
            string countText = to_string(counts[i]) + " px";
            DrawText(countText.c_str(), 800, y + 2, 16, DARKGRAY);
        }
        string s1 = "Total Cells: " + to_string(totalCells);
        string s2 = "Artwork Pixels: " + to_string(artworkPixels);
        string s3 = "Colors Used: " + to_string(colorsUsed);
        DrawText(s1.c_str(), 575, 500, 18, BLACK);
        DrawText(s2.c_str(), 575, 530, 18, BLACK);
        DrawText(s3.c_str(), 575, 560, 18, BLACK);

        // 5. footer box
        DrawRectangleLines(25, 645, 850, 35, BLACK);
        DrawText(studentName.c_str(), 40, 654, 18, BLACK);
        DrawText(regNo.c_str(), 250, 654, 18, BLACK);
        DrawText(section.c_str(), 450, 654, 18, BLACK);
        DrawText(cardLabel.c_str(), 600, 654, 18, BLACK);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}