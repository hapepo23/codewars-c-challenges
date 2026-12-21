/*
6 kyu
Srot the inner ctonnet in dsnnieedcg oredr
https://www.codewars.com/kata/5898b4b71d298e51b600014b
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* sortTheInnerContent(const char* words);

static void doTest(const char* words, const char* expected) {
  char* actual = sortTheInnerContent(words);
  printf(
      "For words = \"%s\"\n"
      "Expected  = \"%s\"\n"
      "Actual    = \"%s\"\n"
      "-> %s\n\n",
      words, expected, actual, strcmp(expected, actual) == 0 ? "OK" : "FAIL");
  free(actual);
}

int main(void) {
  doTest("sort the inner content in descending order",
         "srot the inner ctonnet in dsnnieedcg oredr");
  doTest("wait for me", "wiat for me");
  doTest("this kata is easy", "tihs ktaa is esay");
  return 0;
}
