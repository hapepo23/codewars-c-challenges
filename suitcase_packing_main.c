/*
7 kyu
Suitcase packing
https://www.codewars.com/kata/5c556845d7e0334c74698706
*/

#include <stdbool.h>
#include <stdio.h>

bool fit_in(size_t a, size_t b, size_t m, size_t n);

static void tester(size_t a, size_t b, size_t m, size_t n, bool expected) {
  bool submitted = fit_in(a, b, m, n);
  const char* ft[2] = {"false", "true"};
  printf(
      "a = %zu\nb = %zu\nm = %zu\nn = %zu\nSubmitted: %s\nExpected:  %s\n-> "
      "%s\n\n",
      a, b, m, n, ft[submitted], ft[expected],
      submitted == expected ? "OK" : "FAIL");
}

int main(void) {
  tester(1, 2, 3, 2, true);
  tester(1, 2, 2, 1, false);
  tester(3, 2, 3, 2, false);
  tester(1, 2, 1, 2, false);
  return 0;
}
