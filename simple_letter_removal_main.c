/*
7 kyu
Simple letter removal
https://www.codewars.com/kata/5b728f801db5cec7320000c7
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* solve(const char* s, unsigned k);

static void do_test(const char* s, unsigned k, const char* expected) {
  char* actual = solve(s, k);
  printf("s = \"%s\", k = %d, expected = \"%s\", actual = \"%s\" -> %s\n", s, k,
         expected, actual, strcmp(expected, actual) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  do_test("abracadabra", 1, "bracadabra");
  do_test("abracadabra", 2, "brcadabra");
  do_test("abracadabra", 6, "rcdbr");
  do_test("abracadabra", 8, "rdr");
  do_test("abracadabra", 50, "");
  return 0;
}
