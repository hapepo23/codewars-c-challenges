/*
8 kyu
Alphabet grid
https://www.codewars.com/kata/6b1ed115ca05ad29d29601ed
*/

#include <stddef.h>

void alphabet(char character, size_t row_length, size_t* row, size_t* column) {
  size_t pos = character - 'a';
  *row = pos / row_length + 1;
  *column = pos + 1 - (*row - 1) * row_length;
}
