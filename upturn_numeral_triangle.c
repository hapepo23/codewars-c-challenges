/*
7 kyu
Upturn Numeral Triangle
https://www.codewars.com/kata/564f3d49a06556d27c000077
*/

#include <stdlib.h>

char* pattern(unsigned n) {
  unsigned m2 = n * 2 + 1;
  unsigned m1 = m2 - n;
  unsigned len = m2 * (m2 + 1) / 2 - m1 * (m1 + 1) / 2;
  char* result = calloc(len, 1);
  unsigned pos = 0;
  for (unsigned i = 1; i <= n; i++) {
    for (unsigned j = i - 1; j > 0; j--)
      result[pos++] = ' ';
    char c = '0' + (i % 10);
    for (unsigned j = n + 1 - i; j > 0; j--) {
      result[pos++] = ' ';
      result[pos++] = c;
    }
    if (i < n)
      result[pos++] = '\n';
  }
  return result;
}
