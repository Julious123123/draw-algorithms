#ifndef GRID_H
#define GRID_H

const int MAX_GRID_WIDTH = 40;
const int MAX_GRID_HEIGHT = 20;
const int MIN_COORDINATE = 0;

const char EMPTY_PIXEL = '.';
const char LINE_PIXEL = '#';
const char FILL_PIXEL = '@';
const int CELL_WIDTH = 3;

struct PixelGrid {
    int width = 0;
    int height = 0;
    char rows[MAX_GRID_HEIGHT][MAX_GRID_WIDTH];
};

int createGrid(PixelGrid &grid);
int isInsideGrid(const PixelGrid &grid, int x, int y);
int setPixel(PixelGrid &grid, int x, int y, char symbol);
int getPixel(const PixelGrid &grid, int x, int y);
void printGrid(const PixelGrid &grid);

#endif