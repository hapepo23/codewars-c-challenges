/*
6 kyu
Goldbach's Conjecture
https://www.codewars.com/kata/537ba77315ddd92659000fec
*/

#include <stdio.h>

void check_goldbach(unsigned n, unsigned* a, unsigned* b);

void tester(unsigned n, unsigned expected_a, unsigned expected_b) {
  unsigned submitted_a = 0, submitted_b = 0;
  check_goldbach(n, &submitted_a, &submitted_b);
  printf(
      "n = %u, submitted = {%u, %u}, expected = {%u, %u} -> %s\n", n,
      submitted_a, submitted_b, expected_a, expected_b,
      submitted_a == expected_a && submitted_b == expected_b ? "OK" : "FAIL");
}

int main(void) {
  tester(2, 0, 0);
  tester(15, 0, 0);
  tester(4, 2, 2);
  tester(8, 3, 5);
  tester(10, 3, 7);
  tester(24, 5, 19);
  tester(100, 3, 97);
  tester(1234, 3, 1231);
  return 0;
}
