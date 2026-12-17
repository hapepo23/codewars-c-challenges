/*
7 kyu
Suitcase packing
https://www.codewars.com/kata/5c556845d7e0334c74698706
*/

#include <stdbool.h>
#include <stddef.h>

bool fit_in(size_t a, size_t b, size_t m, size_t n) {
  size_t minw = a + b;
  size_t minh = a > b ? a : b;
  return (m >= minw && n >= minh) || (n >= minw && m >= minh);
}
