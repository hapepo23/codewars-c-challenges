/*
7 kyu
Filter the number
https://www.codewars.com/kata/55b051fac50a3292a9000025
*/

#include <ctype.h>

long long filter_string(const char* value) {
  long long result = 0;
  while (*value) {
    if (isdigit(*value))
      result = result * 10 + (*value - '0');
    value++;
  }
  return result;
}
