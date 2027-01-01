/*
7 kyu
16+18=214
https://www.codewars.com/kata/5effa412233ac3002a9e471d
*/

#include <stdio.h>

unsigned add(unsigned x, unsigned y);

static void tester(unsigned x, unsigned y, unsigned expected) {
  unsigned submitted = add(x, y);
  printf("x = %u, y = %u, actual = %u, expected = %u -> %s\n", x, y, submitted,
         expected, submitted == expected ? "OK" : "FAIL");
}

int main(void) {
  tester(2, 11, 13);
  tester(0, 1, 1);
  tester(0, 0, 0);
  tester(16, 18, 214);
  tester(26, 39, 515);
  tester(122, 81, 1103);
  return 0;
}
