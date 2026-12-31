/*
8 kyu
Alphabet grid
https://www.codewars.com/kata/6b1ed115ca05ad29d29601ed
*/

#include <stdio.h>

void alphabet(char character, size_t row_length, size_t* row, size_t* column);

static void tester(char character,
                   size_t row_length,
                   size_t exp_row,
                   size_t exp_col) {
  size_t sub_row = 0;
  size_t sub_col = 0;
  alphabet(character, row_length, &sub_row, &sub_col);
  printf(
      "Character = '%c', row_length = %zu, actual row, col = %zu, %zu, "
      "expected row, col = %zu, %zu -> %s\n",
      character, row_length, sub_row, sub_col, exp_row, exp_col,
      sub_row == exp_row && sub_col == exp_col ? "OK" : "FAIL");
}

int main(void) {
  tester('z', 26, 1, 26);
  tester('y', 4, 7, 1);
  tester('r', 4, 5, 2);
  tester('p', 8, 2, 8);
  tester('a', 10, 1, 1);
  tester('v', 2, 11, 2);
  return 0;
}
