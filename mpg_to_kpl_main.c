/*
8 kyu
Miles per gallon to kilometers per liter
https://www.codewars.com/kata/557b5e0bddf29d861400005d
*/

#include <math.h>
#include <stdio.h>

double converter(int mpg);

static void tester(int mpg, double expected) {
  double actual = converter(mpg);
  printf("mpg = %d, expected = %.17g, actual = %.17g -> %s\n", mpg, expected,
         actual, fabs(expected - actual) < 1e-3 ? "OK" : "FAIL");
}

int main(void) {
  tester(12, 4.25);
  tester(24, 8.50);
  tester(36, 12.74);
  return 0;
}
