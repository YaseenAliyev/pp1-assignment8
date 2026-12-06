#include <stddef.h>

typedef struct{
  double x;
  double y;
} Point;

void POINTshow(Point test);
void POINTset(Point *test, double x, double y);
double POINTdist(Point test1, Point test2);
