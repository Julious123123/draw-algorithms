#include "grid.h"
#include "input.h"
#include "bresenham.h"
#include "fill.h"

#include <iostream>
#include <cstdlib>

int main(){
    std::cout << "====================================================================================\n";
    std::cout << "0 - exit\n";
    std::cout << "1 - line\n";
    std::cout << "2 - triangle\n";
    std::cout << "3 - flood fill 4\n";
    std::cout << "4 - flood fill 8\n";
    std::cout << "5 - auto flood\n";
    std::cout << "6 - scanline fill\n";
    std::cout << "====================================================================================\n";
    int choose;

    if (!(std::cin >> choose)){
        std::cout << "Не корректный ввод\n";
        return EXIT_FAILURE;
    }

    if (choose == 0){
        return EXIT_SUCCESS;
    }

    PixelGrid grid;
    if (!createGrid(grid)) {
        std::cout << "Не удалось создать сетку\n";
        return EXIT_FAILURE;
    }

    if (choose == 1){
        int startX = 0;
        int startY = 0;
        int endX = 0;
        int endY = 0;

        if (!readSegment(startX, startY, endX, endY, grid.width - 1, grid.height - 1)) {
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, startX, startY, endX, endY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);
    }

    else if (choose == 2){
        int firstX = 0;
        int firstY = 0;
        int secondX = 0;
        int secondY = 0;
        int thirdX = 0;
        int thirdY = 0;

        if (!readSegment(firstX, firstY, secondX, secondY, thirdX, thirdY, grid.width - 1, grid.height - 1)) {
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, firstX, firstY, secondX, secondY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, secondX, secondY, thirdX, thirdY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, thirdX, thirdY, firstX, firstY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);
    }

    else if (choose == 3){
        int firstX = 0;
        int firstY = 0;
        int secondX = 0;
        int secondY = 0;
        int thirdX = 0;
        int thirdY = 0;
        int seedX = 0;
        int seedY = 0;

        if (!readSegment(firstX, firstY, secondX, secondY, thirdX, thirdY, grid.width - 1, grid.height - 1)) {
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, firstX, firstY, secondX, secondY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, secondX, secondY, thirdX, thirdY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, thirdX, thirdY, firstX, firstY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);

        if (!readSeedPoint(seedX, seedY, grid.width - 1, grid.height - 1)) {
            return EXIT_FAILURE;
        }

        if (!floodFill4(grid, seedX, seedY, FILL_PIXEL)) {
            std::cout << "Не удалось выполнить заливку\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);
    }

    else if (choose == 4){
        int firstX = 0;
        int firstY = 0;
        int secondX = 0;
        int secondY = 0;
        int thirdX = 0;
        int thirdY = 0;
        int seedX = 0;
        int seedY = 0;

        if (!readSegment(firstX, firstY, secondX, secondY, thirdX, thirdY, grid.width - 1, grid.height - 1)) {
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, firstX, firstY, secondX, secondY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, secondX, secondY, thirdX, thirdY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, thirdX, thirdY, firstX, firstY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);

        if (!readSeedPoint(seedX, seedY, grid.width - 1, grid.height - 1)) {
            return EXIT_FAILURE;
        }

        if (!floodFill8(grid, seedX, seedY, FILL_PIXEL)) {
            std::cout << "Не удалось выполнить заливку\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);
    }

    else if (choose == 5){
        // Демонстрационный контур с фиксированными координатами:
        // нужен, чтобы каждый запуск показывал один и тот же результат
        // и можно было сравнивать заливки между собой.
        const int DEMO_FIRST_X = 2;
        const int DEMO_FIRST_Y = 2;
        const int DEMO_SECOND_X = 10;
        const int DEMO_SECOND_Y = 7;
        const int DEMO_THIRD_X = 20;
        const int DEMO_THIRD_Y = 1;
        const int DEMO_SEED_X = 10;
        const int DEMO_SEED_Y = 5;

        if (!drawLine(grid, DEMO_FIRST_X, DEMO_FIRST_Y, DEMO_SECOND_X, DEMO_SECOND_Y, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, DEMO_SECOND_X, DEMO_SECOND_Y, DEMO_THIRD_X, DEMO_THIRD_Y, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, DEMO_THIRD_X, DEMO_THIRD_Y, DEMO_FIRST_X, DEMO_FIRST_Y, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!floodFill4(grid, DEMO_SEED_X, DEMO_SEED_Y, FILL_PIXEL)) {
            std::cout << "Не удалось выполнить заливку\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);
    }

    else if (choose == 6){
        int firstX = 0;
        int firstY = 0;
        int secondX = 0;
        int secondY = 0;
        int thirdX = 0;
        int thirdY = 0;

        if (!readSegment(firstX, firstY, secondX, secondY, thirdX, thirdY, grid.width - 1, grid.height - 1)) {
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, firstX, firstY, secondX, secondY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, secondX, secondY, thirdX, thirdY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        if (!drawLine(grid, thirdX, thirdY, firstX, firstY, LINE_PIXEL)) {
            std::cout << "Не удалось построить отрезок\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);

        if (!scanlineFill(grid, firstX, firstY, secondX, secondY, thirdX, thirdY, FILL_PIXEL)) {
            std::cout << "Не удалось выполнить заливку\n";
            return EXIT_FAILURE;
        }

        std::cout << '\n';
        printGrid(grid);
    }

    return EXIT_SUCCESS;
}