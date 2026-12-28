/*
5 kyu
Ludic numbers
https://www.codewars.com/kata/5d06b607e1021600183f64f7
*/

#include <stdio.h>

int sum_ludic(int n);

static void tester(int n, int expected) {
  int submitted = sum_ludic(n);
  printf("n = %d, expected = %d, actual = %d -> %s\n", n, expected, submitted,
         expected == submitted ? "OK" : "FAIL");
}

int main(void) {
  tester(1, 1);
  tester(10, 107);
  tester(25, 1100);
  tester(9999, 607873506);
  tester(10000, 608001419);
  return 0;
}
