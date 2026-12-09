/*
7 kyu
How long should you cook this for?
https://www.codewars.com/kata/5aefd0a686d075d5f3000091
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* cookingTime(const char* neededPower,
                  int minutes,
                  int seconds,
                  const char* power);

void doTest(const char* needed,
            int minutes,
            int seconds,
            const char* power,
            const char* expected) {
  char* actual = cookingTime(needed, minutes, seconds, power);
  printf(
      "Needed power  = %s\n"
      "Minutes       = %d\n"
      "Seconds       = %d\n"
      "Power         = %s\n"
      "Expected time = %s\n"
      "Actual time   = %s\n"
      "-> %s\n\n",
      needed, minutes, seconds, power, expected, actual,
      strcmp(expected, actual) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  doTest("600W", 4, 20, "800W", "3 minutes 15 seconds");
  doTest("800W", 3, 0, "1200W", "2 minutes 0 seconds");
  doTest("100W", 8, 45, "50W", "17 minutes 30 seconds");
  doTest("7500W", 0, 5, "600W", "1 minutes 3 seconds");
  doTest("450W", 3, 25, "950W", "1 minutes 38 seconds");
  doTest("21W", 64, 88, "25W", "55 minutes 0 seconds");
  doTest("83W", 61, 80, "26W", "199 minutes 0 seconds");
  doTest("38W", 95, 22, "12W", "302 minutes 0 seconds");
  return 0;
}
