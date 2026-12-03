/*
7 kyu
Find Screen Size
https://www.codewars.com/kata/5bbd279c8f8bbd5ee500000f
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* find_screen_height(int width, const char* ratio);

static void do_test(int width, const char* ratio, const char* expected) {
  char* actual = find_screen_height(width, ratio);
  printf(
      "Width = %d, ratio = \"%s\", expected = \"%s\", actual = \"%s\" -> %s\n",
      width, ratio, expected, actual,
      strcmp(actual, expected) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  do_test(1024, "4:3", "1024x768");
  do_test(1280, "16:9", "1280x720");
  do_test(3840, "32:9", "3840x1080");
  return 0;
}
