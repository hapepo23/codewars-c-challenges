/*
7 kyu
Factorial
https://www.codewars.com/kata/57a049e253ba33ac5e000212
*/

#include <stdio.h>

unsigned __int128 factorial(unsigned n);

static void print_uint128(unsigned __int128 n) {
  char buf[40];
  int i = 0;
  do {
    buf[i++] = '0' + n % 10;
    n /= 10;
  } while (n);
  while (i--)
    putchar(buf[i]);
}

static unsigned __int128 parse_uint128(const char* s) {
  unsigned __int128 n = 0;
  while (*s >= '0' && *s <= '9')
    n = n * 10 + (*s++ - '0');
  return n;
}

static void do_test(unsigned n, unsigned __int128 expected) {
  unsigned __int128 actual = factorial(n);
  printf("n = %u, expected = ", n);
  print_uint128(expected);
  printf(", actual = ");
  print_uint128(actual);
  printf(" -> %s\n", expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test(0, 1);
  do_test(1, 1);
  do_test(2, 2);
  do_test(5, 120);
  do_test(10, 3628800);
  do_test(15, 1307674368000);
  do_test(20, 2432902008176640000);
  do_test(25, parse_uint128("15511210043330985984000000"));
  do_test(30, parse_uint128("265252859812191058636308480000000"));
  do_test(34, parse_uint128("295232799039604140847618609643520000000"));
  return 0;
}
