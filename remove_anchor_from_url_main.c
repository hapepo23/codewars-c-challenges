/*
7 kyu
Remove anchor from URL
https://www.codewars.com/kata/51f2b4448cadf20ed0000386
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* remove_url_anchor(const char* url_in);

static void dotest(const char* url_in, const char* expected) {
  char* actual = remove_url_anchor(url_in);
  printf(
      "URL      = %s\n"
      "Expected = %s\n"
      "Actual   = %s\n"
      "-> %s\n\n",
      url_in, expected, actual, strcmp(expected, actual) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  dotest("www.codewars.com#about", "www.codewars.com");
  dotest("www.codewars.com/katas/?page=1#about",
         "www.codewars.com/katas/?page=1");
  dotest("www.codewars.com/katas/", "www.codewars.com/katas/");
  return 0;
}
