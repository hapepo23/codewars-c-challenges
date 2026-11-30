/*
6 kyu
Clock in Mirror
https://www.codewars.com/kata/56548dad6dae7b8756000037
*/

#include <stdio.h>
#include <string.h>

char* what_is_the_time(char real_time[6], const char* mirror_time);

static void do_test(const char mirror_time[6], const char real_time[6]) {
  char user_string[6] = {'@', '@', '@', '@', '@', '@'};
  char* actual = what_is_the_time(user_string, mirror_time);
  printf("For = \"%s\", expected = \"%s\", actual = \"%s\" -> %s\n",
         mirror_time, real_time, actual,
         strcmp(actual, real_time) == 0 ? "OK" : "FAIL");
}

int main(void) {
  do_test("06:35", "05:25");
  do_test("11:59", "12:01");
  do_test("12:02", "11:58");
  do_test("04:00", "08:00");
  do_test("06:00", "06:00");
  do_test("12:00", "12:00");
  return 0;
}
