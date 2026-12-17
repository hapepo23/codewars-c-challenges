/*
6 kyu
Simple prime streaming
https://www.codewars.com/kata/5a908da30025e995880000e3
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* solve(int a, int b);

static void do_test(int a, int b, const char* expected) {
  char* actual = solve(a, b);
  printf("a = %d, b = %d, expected = \"%s\", actual = \"%s\" -> %s\n", a, b,
         expected, actual, strcmp(expected, actual) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  do_test(2, 2, "57");
  do_test(10, 3, "192");
  do_test(20, 9, "414347535");
  do_test(30, 12, "616771737983");
  do_test(40, 8, "83899710");
  do_test(50, 6, "031071");
  do_test(10000, 5, "02192");
  do_test(20000, 5, "09334");
  return 0;
}
