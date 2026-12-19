/*
7 kyu
Upturn Numeral Triangle
https://www.codewars.com/kata/564f3d49a06556d27c000077
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* pattern(unsigned n);

static void dotest(unsigned n, const char* expected) {
  char* actual = pattern(n);
  printf("n = %u\nActual:\n%s\nExpected:\n%s\n-> %s\n\n", n, actual, expected,
         strcmp(actual, expected) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  dotest(7,
         " 1 1 1 1 1 1 1\n"
         "  2 2 2 2 2 2\n"
         "   3 3 3 3 3\n"
         "    4 4 4 4\n"
         "     5 5 5\n"
         "      6 6\n"
         "       7");
  dotest(12,
         " 1 1 1 1 1 1 1 1 1 1 1 1\n"
         "  2 2 2 2 2 2 2 2 2 2 2\n"
         "   3 3 3 3 3 3 3 3 3 3\n"
         "    4 4 4 4 4 4 4 4 4\n"
         "     5 5 5 5 5 5 5 5\n"
         "      6 6 6 6 6 6 6\n"
         "       7 7 7 7 7 7\n"
         "        8 8 8 8 8\n"
         "         9 9 9 9\n"
         "          0 0 0\n"
         "           1 1\n"
         "            2");
  dotest(3,
         " 1 1 1\n"
         "  2 2\n"
         "   3");
  dotest(2,
         " 1 1\n"
         "  2");
  dotest(1, " 1");
  return 0;
}
