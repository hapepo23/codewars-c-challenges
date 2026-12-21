/*
7 kyu
Filter the number
https://www.codewars.com/kata/55b051fac50a3292a9000025
*/

#include <stdio.h>

long long filter_string(const char* value);

static void do_test(const char* input, long long expected) {
  long long actual = filter_string(input);
  printf("input = \"%s\", expected = %lld, actual = %lld -> %s\n", input,
         expected, actual, expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test("123", 123);
  do_test("a1b2c3", 123);
  do_test("aa1bb2cc3dd", 123);
  return 0;
}
