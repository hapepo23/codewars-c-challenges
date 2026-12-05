/*
8 kyu
Miles per gallon to kilometers per liter
https://www.codewars.com/kata/557b5e0bddf29d861400005d
*/

#include <math.h>

double converter(int mpg) {
  return trunc((mpg * 1.609344 / 4.54609188 * 100.) + 0.5) / 100.;
}
