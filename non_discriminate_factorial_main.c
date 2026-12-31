/*
6 kyu
The Non-Discriminate Factorial
https://www.codewars.com/kata/53fe2171d5679bff300007d9
*/

#include <stdio.h>

int factorial(int n);

static void tester(int n, int expected) {
  int submitted = factorial(n);
  printf("n = %d, submitted: %d, expected:  %d -> %s\n", n, submitted, expected,
         submitted == expected ? "OK" : "FAIL");
}

int main(void) {
  tester(0, 1);
  tester(1, 1);
  tester(3, 6);
  tester(-3, -6);
  return 0;
}
