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


void printFarthestPair(int len){
  printf("\n");
  Point points[len];
  double max = 0;
  Point furthestPair[2] = {0};
  for(int i = 0; i < len; i++){
    double x = 0, y = 0;
    printf("Enter values (x y): ");
    scanf("%lf %lf", &x, &y);

    POINTset(&points[i], x, y);
  }
  for(int i =0; i < len; i++){
    for(int j = 0; j < i; j++){
      if(max < POINTdist(points[i], points[j])){
        max = POINTdist(points[i], points[j]);
        furthestPair[0] = points[i];
        furthestPair[1] = points[j];
      }
    }
  }
  printf("max distance is %f\n", max);
  printf("The furthest pair is: (%.2f, %.2f), (%.2f, %.2f)", furthestPair[0].x, furthestPair[0].y, furthestPair[1].x, furthestPair[1].y);
}

bool POINTeq(Point point1, Point point2){
  int dist = POINTdist(point1, point2);

  if(dist < 0.000001){
    return true;
  }

  return false;
}
