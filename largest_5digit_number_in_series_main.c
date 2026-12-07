/*
7 kyu
Largest 5 digit number in a series
https://www.codewars.com/kata/51675d17e0c1bed195000001
*/

#include <stdio.h>

int largest_five_digits(const char* digits);

static void do_test(const char* digits, int expected) {
  int actual = largest_five_digits(digits);
  printf("Digits = \"%s\", expected = %d, actual = %d -> %s\n", digits,
         expected, actual, expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test("123", 123);
  do_test("12345", 12345);
  do_test("123456", 23456);
  do_test("283910", 83910);
  do_test("1234567890", 67890);
  do_test("731674765", 74765);
  return 0;
}
