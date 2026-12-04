/*
8 kyu
Price of Mangoes
https://www.codewars.com/kata/57a77726bb9944d000000b06
*/

#include <stdio.h>

unsigned mango(unsigned quantity, unsigned price);

static void tester(unsigned quantity, unsigned price, unsigned expected) {
  unsigned actual = mango(quantity, price);
  printf("Quantity = %u, price = %u, expected = %u, actual = %u -> %s\n",
         quantity, price, expected, actual, expected == actual ? "OK" : "FAIL");
}

int main(void) {
  tester(3, 3, 6);
  tester(9, 5, 30);
  tester(0, 5, 0);
  tester(9, 0, 0);
  tester(7541, 424, 2131872);
  return 0;
}
