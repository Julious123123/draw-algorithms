#include "input.h"
#include "grid.h"

#include <iostream>

static int isInRange(int value, int minValue, int maxValue){
    if (value >= minValue && value <= maxValue) {
        return 1;
    }
    return 0;
}

int readSegment(int &startX, int &startY, int &endX, int &endY, int maxX, int maxY){
    std::cout << "Введите координаты начальной и конечной точки отрезка, x [" << MIN_COORDINATE << ", " << maxX << "] y [" << MIN_COORDINATE << ", " << maxY << "]\n";
    int inputStartX, inputStartY, inputEndX, inputEndY;

    if (!(std::cin >> inputStartX >> inputStartY >> inputEndX >> inputEndY)){
        std::cout << "Не удалось считать координаты\n";
        return 0;
    }
    if (!isInRange(inputStartX, MIN_COORDINATE, maxX) ||
        !isInRange(inputEndX, MIN_COORDINATE, maxX) ||
        !isInRange(inputStartY, MIN_COORDINATE, maxY) ||
        !isInRange(inputEndY, MIN_COORDINATE, maxY)) {
        std::cout << "Координаты вне сетки, x [" << MIN_COORDINATE << ", " << maxX << "] y [" << MIN_COORDINATE << ", " << maxY << "]\n";
        return 0;
    }

    startX = inputStartX;
    startY = inputStartY;
    endX = inputEndX;
    endY = inputEndY;

    return 1;
}

int readSegment(int &firstX, int &firstY, int &secondX, int &secondY, int &thirdX, int &thirdY, int maxX, int maxY){
    std::cout << "Введите координаты трёх вершин треугольника, x [" << MIN_COORDINATE << ", " << maxX << "] y [" << MIN_COORDINATE << ", " << maxY << "]\n";
    int inputFirstX, inputFirstY, inputSecondX, inputSecondY, inputThirdX, inputThirdY;

    if (!(std::cin >> inputFirstX >> inputFirstY >> inputSecondX >> inputSecondY >> inputThirdX >> inputThirdY)){
        std::cout << "Не удалось считать координаты вершин треугольника\n";
        return 0;
    }
    if (!isInRange(inputFirstX, MIN_COORDINATE, maxX) ||
        !isInRange(inputSecondX, MIN_COORDINATE, maxX) ||
        !isInRange(inputThirdX, MIN_COORDINATE, maxX) ||
        !isInRange(inputFirstY, MIN_COORDINATE, maxY) ||
        !isInRange(inputSecondY, MIN_COORDINATE, maxY) ||
        !isInRange(inputThirdY, MIN_COORDINATE, maxY)) {
        std::cout << "Координаты вершин треугольника вне сетки, x [" << MIN_COORDINATE << ", " << maxX << "] y [" << MIN_COORDINATE << ", " << maxY << "]\n";
        return 0;
    }

    firstX = inputFirstX;
    secondX = inputSecondX;
    thirdX = inputThirdX;
    firstY = inputFirstY;
    secondY = inputSecondY;
    thirdY = inputThirdY;

    return 1;
}

int readSeedPoint(int &x, int &y, int maxX, int maxY){
    std::cout << "Введите координаты точки внутри контура\n";
    int inputX, inputY;

    if (!(std::cin >> inputX >> inputY)){
        std::cout << "Не удалось считать координаты точки\n";
        return 0;
    }
    if (!isInRange(inputX, MIN_COORDINATE, maxX) ||
        !isInRange(inputY, MIN_COORDINATE, maxY)) {
        std::cout << "Координаты точки вне сетки, x [" << MIN_COORDINATE << ", " << maxX << "] y [" << MIN_COORDINATE << ", " << maxY << "]\n";
        return 0;
    }

    x = inputX;
    y = inputY;

    return 1;
}