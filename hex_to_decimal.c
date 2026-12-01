/*
8 kyu
Hex to Decimal
https://www.codewars.com/kata/57a4d500e298a7952100035d
*/

#include <stdio.h>

int hex_to_dec(const char* source) {
  int result;
  sscanf(source, "%x", &result);
  return result;
}
