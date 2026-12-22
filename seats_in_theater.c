/*
8 kyu
Simple Fun #1: Seats in Theater
https://www.codewars.com/kata/588417e576933b0ec9000045
*/

int seats_in_theater(int n_cols, int n_rows, int col, int row) {
  return (n_rows - row) * (n_cols - col + 1);
}
