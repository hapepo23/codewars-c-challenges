/*
6 kyu
Hamming Distance
https://www.codewars.com/kata/58a6af7e8c08b1e9c40001c1
*/

#include <limits.h>
#include <stdio.h>

unsigned hamming_distance(unsigned a, unsigned b);

static void do_test(unsigned a, unsigned b, unsigned expected) {
  unsigned actual = hamming_distance(a, b);
  printf("For %u and %u, expected %u, but got %u -> %s\n", a, b, expected,
         actual, expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test(25, 87, 4);
  do_test(256, 302, 4);
  do_test(543, 634, 4);
  do_test(34013, 702, 7);
  do_test(UINT_MAX, 0, 32);
  do_test(12345, 12345, 0);
  return 0;
}
