#ifndef POINT_H
#define POINT_H


#include <stddef.h>


typedef struct{
  double x;
  double y;
} Point;

void POINTshow(Point test);
void POINTset(Point *test, double x, double y);
double POINTdist(Point test1, Point test2);
void printFarthestPair(int len);
bool POINTeq(Point point1, Point point2);

#endif
