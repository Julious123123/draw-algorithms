#include "fill.h"

#include <iostream>
#include <algorithm>

int floodFill4(PixelGrid &grid, int seedX, int seedY, char fillColor){
    if (!isInsideGrid(grid, seedX, seedY)) {
        return 0;
    }

    if (fillColor == LINE_PIXEL || fillColor == EMPTY_PIXEL) {
        std::cout << "Некорректный цвет заливки\n";
        return 0;
    }

    if (getPixel(grid, seedX, seedY) == EMPTY_PIXEL){
        if (!(setPixel(grid, seedX, seedY, fillColor))){
            return 0;
        }
    }
    else{
        return 0;
    }

    floodFill4(grid, seedX + 1, seedY, fillColor);
    floodFill4(grid, seedX, seedY + 1, fillColor);
    floodFill4(grid, seedX, seedY - 1, fillColor);
    floodFill4(grid, seedX - 1, seedY, fillColor);

    return 1;
}

int floodFill8(PixelGrid &grid, int seedX, int seedY, char fillColor){
    if (!isInsideGrid(grid, seedX, seedY)) {
        return 0;
    }

    if (fillColor == LINE_PIXEL || fillColor == EMPTY_PIXEL) {
        std::cout << "Некорректный цвет заливки\n";
        return 0;
    }

    if (getPixel(grid, seedX, seedY) == EMPTY_PIXEL){
        if (!(setPixel(grid, seedX, seedY, fillColor))){
            return 0;
        }
    }
    else{
        return 0;
    }

    floodFill8(grid, seedX + 1, seedY, fillColor);
    floodFill8(grid, seedX - 1, seedY, fillColor);
    floodFill8(grid, seedX, seedY + 1, fillColor);
    floodFill8(grid, seedX, seedY - 1, fillColor);

    floodFill8(grid, seedX + 1, seedY + 1, fillColor);
    floodFill8(grid, seedX - 1, seedY - 1, fillColor);
    floodFill8(grid, seedX - 1, seedY + 1, fillColor);
    floodFill8(grid, seedX + 1, seedY - 1, fillColor);

    return 1;
}

int scanlineFill(PixelGrid &grid, int firstVertexX, int firstVertexY, int secondVertexX, int secondVertexY, int thirdVertexX, int thirdVertexY, char fillColor){
    if (!isInsideGrid(grid, firstVertexX, firstVertexY) ||
        !isInsideGrid(grid, secondVertexX, secondVertexY) ||
        !isInsideGrid(grid, thirdVertexX, thirdVertexY)) {
        return 0;
    }

    if (fillColor == LINE_PIXEL || fillColor == EMPTY_PIXEL) {
        std::cout << "Некорректный цвет заливки\n";
        return 0;
    }

    int vertexX[3] = {firstVertexX, secondVertexX, thirdVertexX};
    int vertexY[3] = {firstVertexY, secondVertexY, thirdVertexY};

    int minimumRow = std::min(vertexY[0], std::min(vertexY[1], vertexY[2]));
    int maximumRow = std::max(vertexY[0], std::max(vertexY[1], vertexY[2]));

    double intersections[3];
    double intersectionX;
    double swap;
    int intersectionCount;
    int currentRow;
    int vertexIndex, nextVertexIndex;
    int startX, startY, endX, endY;
    int fillIndex;

    for (currentRow = minimumRow + 1; currentRow < maximumRow; currentRow++) {
        intersectionCount = 0;

        for (vertexIndex = 0; vertexIndex < 3; vertexIndex++) {
            nextVertexIndex = (vertexIndex + 1) % 3;

            startX = vertexX[vertexIndex];
            startY = vertexY[vertexIndex];
            endX = vertexX[nextVertexIndex];
            endY = vertexY[nextVertexIndex];

            if (startY == endY) {
                continue;
            }

            if (currentRow < std::min(startY, endY) || currentRow >= std::max(startY, endY)) {
                continue;
            }

            intersectionX = startX + (double)(currentRow - startY) * (endX - startX) / (endY - startY);

            intersections[intersectionCount] = intersectionX;
            intersectionCount++;
        }

        if (intersectionCount < 2) {
            continue;
        }

        if (intersections[0] > intersections[1]) {
            swap = intersections[0];
            intersections[0] = intersections[1];
            intersections[1] = swap;
        }

        for (fillIndex = 0; fillIndex < grid.width; fillIndex++) {
            if ((double)fillIndex > intersections[0] && (double)fillIndex < intersections[1]) {
                if (getPixel(grid, fillIndex, currentRow) == EMPTY_PIXEL) {
                    setPixel(grid, fillIndex, currentRow, fillColor);
                }
            }
        }
    }

    return 1;
}