#ifndef INPUT_H
#define INPUT_H

int readSegment(int &startX, int &startY, int &endX, int &endY, int maxX, int maxY);
int readSegment(int &firstX, int &firstY, int &secondX, int &secondY, int &thirdX, int &thirdY, int maxX, int maxY);
int readSeedPoint(int &x, int &y, int maxX, int maxY);

#endif