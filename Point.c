#include <stdio.h>
#include <math.h>
#include "Point.h"



void POINTshow(Point test){
  printf("[%f %f]\n", test.x, test.y);
}

void POINTset(Point *test, double x, double y){
  test->x = x;
  test->y = y;
}

double POINTdist(Point test1, Point test2){

  double x_diff = test2.x - test1.x;
  double y_diff = test2.y - test1.y;

  double dist_squared = pow(x_diff, 2) + pow(y_diff, 2);
  double dist = sqrt(dist_squared);
  return dist;
}
