#ifndef FILL_H
#define FILL_H

#include "grid.h"

int floodFill4(PixelGrid &grid, int seedX, int seedY, char fillColor);
int floodFill8(PixelGrid &grid, int seedX, int seedY, char fillColor);
int scanlineFill(PixelGrid &grid, int firstVertexX, int firstVertexY, int secondVertexX, int secondVertexY, int thirdVertexX, int thirdVertexY, char fillColor);

#endif