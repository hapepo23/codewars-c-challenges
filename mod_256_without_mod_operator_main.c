/*
7 kyu
MOD 256 without the MOD operator
https://www.codewars.com/kata/581e1d083a4820eb4f00004f
*/

#include <stdio.h>

int mod256WithoutMod(int number);

static void do_test(int number, int expected) {
  int actual = mod256WithoutMod(number);
  printf("Number = %d, expected = %d, actual = %d -> %s\n", number, expected,
         actual, expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test(254, 254);
  do_test(256, 0);
  do_test(258, 2);
  do_test(-254, -254);
  do_test(-256, 0);
  do_test(-258, -2);
  return 0;
}
