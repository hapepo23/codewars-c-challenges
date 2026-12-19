/*
4 kyu
Goldbach's Conjecture (performance edition)
https://www.codewars.com/kata/686e4fe9f346abe756b7ab8a
*/

#include <inttypes.h>
#include <stdio.h>

void goldbachs(uint32_t n, uint32_t* a, uint32_t* b);

void tester(uint32_t n, uint32_t expected_a, uint32_t expected_b) {
  uint32_t submitted_a = 0, submitted_b = 0;
  goldbachs(n, &submitted_a, &submitted_b);
  printf(
      "n = %" PRIu32 ", submitted = {%" PRIu32 ", %" PRIu32
      "}, expected = {%" PRIu32 ", %" PRIu32 "} -> %s\n",
      n, submitted_a, submitted_b, expected_a, expected_b,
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
