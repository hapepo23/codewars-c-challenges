/*
6 kyu
Collatz
https://www.codewars.com/kata/5286b2e162056fd0cb000c20
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* collatz(int n) {
  char buf[16];
  size_t len = 0;
  char* result = malloc(1);
  result[0] = '\0';
  while (1) {
    int l = sprintf(buf, "%d%s", n, n == 1 ? "" : "->");
    result = realloc(result, len + l + 1);
    memcpy(result + len, buf, l + 1);
    if (n == 1)
      break;
    len += l;
    n = n % 2 == 0 ? n / 2 : 3 * n + 1;
  }
  return result;
}
