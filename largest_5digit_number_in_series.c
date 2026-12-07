/*
7 kyu
Largest 5 digit number in a series
https://www.codewars.com/kata/51675d17e0c1bed195000001
*/

#include <stdlib.h>
#include <string.h>

int largest_five_digits(const char* digits) {
  int l = strlen(digits);
  if (l <= 5)
    return atoi(digits);
  int result = 0;
  char buf[6] = "-----";
  for (int i = 0; i < l - 4; i++) {
    memcpy(buf, digits + i, 5);
    int val = atoi(buf);
    if (val > result)
      result = val;
  }
  return result;
}
