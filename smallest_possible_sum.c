/*
4 kyu
Smallest possible sum
https://www.codewars.com/kata/52f677797c461daaf7000740
*/

#include <stddef.h>

static int gcd(int a, int b) {
  while (b != 0) {
    int temp = b;
    b = a % b;
    a = temp;
  }
  return a;
}

int smallest_possible_sum(size_t length, const int array[length]) {
  int g = array[0];
  for (size_t i = 1; i < length; i++) {
    g = gcd(g, array[i]);
    if (g == 1)
      return (int)length;
  }
  return (int)length * g;
}
