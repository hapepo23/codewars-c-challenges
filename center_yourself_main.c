/*
7 kyu
"Center yourself", says the monk.
https://www.codewars.com/kata/596b8a3fc4cb1de46b000001
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* center(const char* strng, int width, char fill);

static void test_center(const char* strng,
                        size_t width,
                        char fill,
                        const char* expected) {
  char* actual = center(strng, width, fill);
  printf(
      "center(\"%s\", %zd, '%c') should return \"%s\", actual: \"%s\" -> %s\n",
      strng, width, fill, expected, actual,
      strcmp(actual, expected) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  test_center("a", 3, ' ', " a ");
  test_center("a", 2, '+', "+a");
  test_center("abc", 10, '_', "____abc___");
  test_center("abcdefg", 2, ' ', "abcdefg");
  return 0;
}
