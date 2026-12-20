/*
6 kyu
Simple string indices
https://www.codewars.com/kata/5a24254fe1ce0ec2eb000078
*/

#include <stdio.h>

long solve(const char* str, size_t inx);

static void dotest(const char* str, size_t inx, long expected) {
  long actual = solve(str, inx);
  printf(
      "String   = %s\n"
      "Index    = %lu\n"
      "Expected = %li\n"
      "Actual   = %li\n"
      "-> %s\n\n",
      str, inx, expected, actual, expected == actual ? "OK" : "FAIL");
}

int main(void) {
  dotest("((1)23(45))(aB)", 0, 10);
  dotest("((1)23(45))(aB)", 1, 3);
  dotest("((1)23(45))(aB)", 2, -1);
  dotest("(g(At)IO(f)(tM(qk)YF(n)Nr(E)))", 0, 29);
  dotest("(>_(va)`?(h)C(as)(x(hD)P|(fg)))", 19, 22);
  return 0;
}
