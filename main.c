#include <stdio.h>
#include <stdlib.h>
#include "Point.h"

int main(){
  Point test = {1, 2};
  Point test2 = {1, 2};
 
  POINTshow(test);

 // POINTset(&test2, test.x, test.y);

  POINTshow(test2);


  printf("The distance between them is: %lf", POINTdist(test, test2));
  return 0;
}
