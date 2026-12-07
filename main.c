#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "Rect.h"
#include "Point.h"

int main(){

  rectangle_t rectangle = {0};
  rectangle_t rectangle2 = {0};
  Point point1 = {0, 0};
  Point point2 = {3, 3};
  Point point3 = {-1, -1};
  Point point4 = {5, 5};
  rectSet(&rectangle, point1, point2);
  rectSet(&rectangle2, point3, point4);

  printf("Rectangle ll: (%.1f %.1f) ur: (%.1f %.1f)\n", rectangle.lowerLeft.x, rectangle.lowerLeft.y, rectangle.upperRight.x, rectangle.upperRight.y);
  printf("The area of the rectangle is %.2lf\n", rectArea(rectangle));

  printf("%d\n", rectContainsPoint(rectangle, point3));
  printf("x: %.2f, y: %.2f\n", rectangle.upperRight.x, rectangle.upperRight.y);
  printf("x: %.2f, y: %.2f\n", rectangle2.upperRight.x, rectangle2.upperRight.y);


  printf("%d\n", rectContainsRect(rectangle, rectangle2));
}
