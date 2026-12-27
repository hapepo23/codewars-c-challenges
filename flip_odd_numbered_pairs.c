/*
7 kyu
Flip Odd-Numbered Pairs Of Elements
https://www.codewars.com/kata/6b21402b4ffa1963f6782f97
*/

#include <stddef.h>

void flip_pairs(size_t length, const int numbers[length], int result[length]) {
  for (size_t i = 0; i < length; i += 2) {
    if (i + 1 == length) {
      result[i] = numbers[i];
      break;
    }
    if (i % 4 == 0) {
      result[i] = numbers[i + 1];
      result[i + 1] = numbers[i];
    } else {
      result[i] = numbers[i];
      result[i + 1] = numbers[i + 1];
    }
  }
}
