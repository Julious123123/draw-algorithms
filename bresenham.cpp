#include "bresenham.h"

#include <cstdlib>

int drawLine(PixelGrid &grid, int startX, int startY, int endX, int endY, char symbol){
    if (!isInsideGrid(grid, startX, startY) || !isInsideGrid(grid, endX, endY)) {
        return 0;
    }

    int count;
    int dx = std::abs(endX - startX);
    int dy = std::abs(endY - startY);

    int directionX = 1;
    if (endX < startX) {
        directionX = -1;
    }
    int directionY = 1;
    if (endY < startY) {
        directionY = -1;
    }

    int major = dx;
    int minor = dy;
    int shiftX = directionX;
    int shiftY = 0;
    if (dx <= dy){
        major = dy;
        minor = dx;
        shiftX = 0;
        shiftY = directionY;
    }

    int decision = 2 * minor - major;
    int currentX = startX;
    int currentY = startY;
    setPixel(grid, currentX, currentY, symbol);

    for (count = 0; count < major; count++) {
        if (decision < 0) {
            decision += 2 * minor;
            currentX += shiftX;
            currentY += shiftY;
        }
        else {
            decision += 2 * (minor - major);
            currentX += directionX;
            currentY += directionY;
        }
        setPixel(grid, currentX, currentY, symbol);
    }

    return 1;
}