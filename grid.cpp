#include "grid.h"

#include <iostream>
#include <iomanip>

int createGrid(PixelGrid &grid){
    grid.width = MAX_GRID_WIDTH;
    grid.height = MAX_GRID_HEIGHT;
    int row, column;

    for (row = 0; row < grid.height; row++) {
        for (column = 0; column < grid.width; column++) {
            grid.rows[row][column] = EMPTY_PIXEL;
        }
    }

    return 1;
}

int isInsideGrid(const PixelGrid &grid, int x, int y){
    if (x < MIN_COORDINATE || x >= grid.width || y < MIN_COORDINATE || y >= grid.height){
        return 0;
    }
    return 1;
}

int setPixel(PixelGrid &grid, int x, int y, char symbol){
    if (!isInsideGrid(grid, x, y)){
        return 0;
    }
    grid.rows[y][x] = symbol;

    return 1;
}

int getPixel(const PixelGrid &grid, int x, int y){
    if (!isInsideGrid(grid, x, y)){
        return EMPTY_PIXEL;
    }
    return grid.rows[y][x];
}

void printGrid(const PixelGrid &grid){
    if (grid.width == 0 || grid.height == 0) {
        return;
    }
    int column, row;

    for (row = grid.height - 1; row >= 0; row--) {
        std::cout << std::setw(CELL_WIDTH - 1) << row << "|";
        for (column = 0; column < grid.width; column++) {
            std::cout << std::setw(CELL_WIDTH) << grid.rows[row][column];
        }
        std::cout << '\n';
    }

    std::cout << std::setw(CELL_WIDTH) << ' ';
    for (column = 0; column < grid.width * CELL_WIDTH; column++) {
        std::cout << '-';
    }
    std::cout << '\n';

    std::cout << std::setw(CELL_WIDTH) << ' ';
    for (column = 0; column < grid.width; column++) {
        std::cout << std::setw(CELL_WIDTH) << column;
    }
    std::cout << '\n';
}