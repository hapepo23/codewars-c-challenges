/*
8 kyu
Is he gonna survive?
https://www.codewars.com/kata/59ca8246d751df55cc00014c
*/

#include <inttypes.h>
#include <stdbool.h>
#include <stdio.h>

bool hero(uint32_t bullets, uint32_t dragons);

static void do_test(uint32_t bullets, uint32_t dragons, bool expected) {
  bool actual = hero(bullets, dragons);
  printf("Bullets = %" PRIu32 ", dragons = %" PRIu32
         ", expected = %s, actual = %s -> %s\n",
         bullets, dragons, expected ? "true" : "false",
         actual ? "true" : "false", expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test(10, 5, true);
  do_test(7, 4, false);
  do_test(4, 5, false);
  do_test(100, 40, true);
  do_test(1500, 751, false);
  do_test(0, 1, false);
  return 0;
}
