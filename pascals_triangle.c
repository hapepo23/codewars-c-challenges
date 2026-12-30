/*
6 kyu
Pascal's Triangle
https://www.codewars.com/kata/5226eb40316b56c8d500030f
*/

void pascals_triangle(unsigned n, unsigned triangle[n * (n + 1) / 2]) {
  unsigned pos = 0;
  for (unsigned row = 0; row < n; ++row) {
    unsigned long long val = 1;
    for (unsigned k = 0; k <= row; ++k) {
      triangle[pos++] = (unsigned)val;
      if (k < row)
        val = val * (row - k) / (k + 1);
    }
  }
}
