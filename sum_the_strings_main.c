/*
8 kyu
Sum The Strings
https://www.codewars.com/kata/5966e33c4e686b508700002d
*/

#include <stdio.h>
#include <string.h>

char* sum_strings(char* sum, const char* a, const char* b);

static void do_test(const char* a, const char* b, const char* sum) {
  char user_string[64];
  memset(user_string, '@', sizeof user_string);
  char* actual = sum_strings(user_string, a, b);
  printf(
      "For strings: \"%s\" and \"%s\", expected: \"%s\", actual: \"%s\" -> "
      "%s\n",
      a, b, sum, actual, strcmp(sum, actual) ? "FAIL" : "OK");
}

int main(void) {
  do_test("4", "5", "9");
  do_test("34", "5", "39");
  do_test("-5", "5", "0");
  do_test("-34", "5", "-29");
  do_test("", "8", "8");
  do_test("9", "", "9");
  do_test("", "", "0");
  return 0;
}
