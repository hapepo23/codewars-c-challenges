/*
6 kyu
Find X
https://www.codewars.com/kata/5ae71f8c2c5061059e000044
*/

#include <stdio.h>

long long find_x(int n);

static void do_test(int n, long long expected) {
  long long actual = find_x(n);
  printf("n = %d, expected = %lld, actual = %lld -> %s\n", n, expected, actual,
         expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test(1, 1);
  do_test(13, 6253);
  do_test(3, 63);
  do_test(2, 16);
  do_test(15, 9675);
  do_test(12, 4896);
  do_test(9, 2025);
  do_test(10000, 2999800000000);
  return 0;
}
