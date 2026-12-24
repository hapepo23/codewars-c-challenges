/*
6 kyu
Brick pyramid.
https://www.codewars.com/kata/5836f1bb44ff28b068000ba4
*/

#include <math.h>
#include <stdio.h>

double weight(unsigned row, unsigned pos);

static void do_test(unsigned row, unsigned pos, double expected) {
  double actual = weight(row, pos);
  printf("Weight(%u, %u) should equal %.17g, but got %.17g -> %s\n", row, pos,
         expected, actual, fabs(expected - actual) < 1e-6 ? "OK" : "FAIL");
}

int main(void) {
  do_test(0, 0, 0);
  do_test(1, 0, 0.5);
  do_test(1, 1, 0.5);
  do_test(2, 0, 0.75);
  do_test(2, 1, 1.5);
  do_test(2, 2, 0.75);
  do_test(3, 0, 0.875);
  do_test(3, 1, 2.125);
  do_test(3, 2, 2.125);
  do_test(3, 3, 0.875);
  return 0;
}
