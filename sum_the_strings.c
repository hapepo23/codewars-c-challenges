/*
8 kyu
Sum The Strings
https://www.codewars.com/kata/5966e33c4e686b508700002d
*/

#include <stdio.h>
#include <stdlib.h>

char* sum_strings(char* sum, const char* a, const char* b) {
  sprintf(sum, "%d", atoi(a) + atoi(b));
  return sum;
}
