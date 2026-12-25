/*
8 kyu
Battery Bars
https://www.codewars.com/kata/6ad649de715eb5f5359a7e62
*/

#include <stdio.h>
#include <string.h>

void battery_bars(unsigned percent, char* bars);

static void tester(unsigned percent, const char* expected) {
  char submitted[8] = {0};
  battery_bars(percent, submitted);
  printf("Percent = %d, actual = \"%s\", expected = \"%s\" -> %s\n", percent,
         submitted, expected, strcmp(submitted, expected) ? "FAIL" : "OK");
}

int main(void) {
  tester(100, "[#####]");
  tester(70, "[###..]");
  tester(20, "[#....]");
  tester(19, "[.....]");
  return 0;
}
