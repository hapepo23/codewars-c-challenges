/*
7 kyu
Simple Fun #63: Shape Area
https://www.codewars.com/kata/5893e0c41a88085c330000a0
*/

#include <stdio.h>

int shapeArea(int n);

static void test(int test_n, int expected) {
  int submitted = shapeArea(test_n);
  printf("n = %d, expected = %d, actual = %d -> %s\n", test_n, expected,
         submitted, expected == submitted ? "OK" : "FAIL");
}

int main(void) {
  test(2, 5);
  test(3, 13);
  test(1, 1);
  test(5, 41);
  return 0;
}
