/*
6 kyu
What century is it?
https://www.codewars.com/kata/52fb87703c1351ebd200081f
*/

#include <stdio.h>

char* century_from_year(char* century_string, const char year[5]) {
  unsigned y;
  sscanf(year, "%u", &y);
  unsigned c = (y - 1) / 100 + 1;
  unsigned c1 = c / 10 != 1 ? c % 10 : 0;
  sprintf(century_string, "%u%s", c,
          c1 == 1 ? "st" : (c1 == 2 ? "nd" : (c1 == 3 ? "rd" : "th")));
  return century_string;
}
