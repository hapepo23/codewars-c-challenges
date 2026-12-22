/*
8 kyu
Simple Fun #1: Seats in Theater
https://www.codewars.com/kata/588417e576933b0ec9000045
*/

#include <stdio.h>

int seats_in_theater(int n_cols, int n_rows, int col, int row);

static void do_test(int nCols, int nRows, int col, int row, int expected) {
  int actual = seats_in_theater(nCols, nRows, col, row);
  printf(
      "nCols = %d, nRows = %d, col = %d, row = %d, expected %d, actual %d -> "
      "%s\n",
      nCols, nRows, col, row, expected, actual,
      expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test(16, 11, 5, 3, 96);
  do_test(1, 1, 1, 1, 0);
  do_test(13, 6, 8, 3, 18);
  do_test(60, 100, 60, 1, 99);
  do_test(1000, 1000, 1000, 1000, 0);
  return 0;
}
