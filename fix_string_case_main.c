/*
7 kyu
Fix string case
https://www.codewars.com/kata/5b180e9fedaa564a7000009a
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* solve(const char* str);

static void do_test(const char* str, const char* expected) {
  char* actual = solve(str);
  printf("Input = \"%s\", expected = \"%s\", actual = \"%s\" -> %s\n", str,
         expected, actual, strcmp(expected, actual) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  do_test("code", "code");
  do_test("CODe", "CODE");
  do_test("COde", "code");
  do_test("Code", "code");
  do_test("", "");
  return 0;
}
