#include "Point.h"
#include "Rect.h"
#include <stdbool.h>
#include <stdio.h>

void rectSet(rectangle_t *rectangle, Point lowerLeft, Point upperRight){
  rectangle->lowerLeft = lowerLeft;
  rectangle->upperRight = upperRight;
}


double rectArea(rectangle_t rectangle){

  double height = rectangle.upperRight.y - rectangle.lowerLeft.y;
  double width = rectangle.upperRight.x - rectangle.lowerLeft.x ;
  double area = height * width;

  return area;
}

bool rectContainsPoint(rectangle_t rectangle, Point point){
  if((point.x >= rectangle.lowerLeft.x && point.x <= rectangle.upperRight.x) && (point.y >= rectangle.lowerLeft.y && point.y <= rectangle.upperRight.y)){
    return true;
  }
  return false;
}

void resizeRect(rectangle_t *rectangle, int n){
  if(n <= 0){
    printf("The integer has to be greater than 0\n");
    return;
  }
  
  rectangle->upperRight.x = rectangle->upperRight.x * n;
  rectangle->upperRight.y = rectangle->upperRight.y * n;
}

bool rectContainsRect(rectangle_t rect1, rectangle_t rect2){
  if(rectContainsPoint(rect2, rect1.lowerLeft) && rectContainsPoint(rect2, rect1.upperRight)){
    return true;
  }

  return false;
}

