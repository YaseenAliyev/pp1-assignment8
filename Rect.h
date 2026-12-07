#ifndef RECT_H
#define RECT_H

#include <stddef.h>
#include "Point.h"

typedef struct Rectangle{
  Point lowerLeft;
  Point upperRight;
} rectangle_t;

void rectSet(rectangle_t *rectangle, Point lowerLeft, Point upperRight);
double rectArea(rectangle_t rectangle);
bool rectContainsPoint(rectangle_t rectangle, Point point);
void resizeRect(rectangle_t *rectangle, int n);
bool rectContainsRect(rectangle_t rect1, rectangle_t rect2);

#endif
