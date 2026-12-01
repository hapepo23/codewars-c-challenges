/*
8 kyu
Hex to Decimal
https://www.codewars.com/kata/57a4d500e298a7952100035d
*/

#include <limits.h>
#include <stdio.h>

int hex_to_dec(const char* source);

static void do_test(const char* hex, int dec) {
  int actual = hex_to_dec(hex);
  printf("For hex = \"%s\", expected = %d, actual = %d -> %s\n", hex, dec,
         actual, dec == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test("0", 0);
  do_test("ABCDEF", 11259375);
  do_test("abcdef", 11259375);
  do_test("aBcDeF", 11259375);
  do_test("-ABCDEF", -11259375);
  do_test("12345", 74565);
  do_test("-12345", -74565);
  do_test("7fffffff", INT_MAX);
  do_test("-80000000", INT_MIN);
  return 0;
}
