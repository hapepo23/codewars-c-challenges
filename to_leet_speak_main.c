/*
7 kyu
ToLeetSpeak
https://www.codewars.com/kata/57c1ab3949324c321600013f
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* toLeetSpeak(char* speak);

static void doTest(const char* input, const char* expected) {
  extern char* strdup(const char*);
  char* const user_string = strdup(input);
  char* const actual = toLeetSpeak(user_string);
  printf(
      "Input    = \"%s\"\n"
      "Expected = \"%s\"\n"
      "Actual   = \"%s\"\n"
      "-> %s\n\n",
      input, expected, actual, strcmp(actual, expected) == 0 ? "OK" : "FAIL");
  free(user_string);
}

int main(void) {
  doTest("LEET", "1337");
  doTest("CODEWARS", "(0D3W@R$");
  doTest("HELLO WORLD", "#3110 W0R1D");
  doTest("LOREM IPSUM DOLOR SIT AMET", "10R3M !P$UM D010R $!7 @M37");
  doTest("THE QUICK BROWN FOX JUMPS OVER THE LAZY DOG",
         "7#3 QU!(K 8R0WN F0X JUMP$ 0V3R 7#3 1@2Y D06");
  doTest("!@#$%^&*JUMPS!()[];';<>,.", "!@#$%^&*JUMP$!()[];';<>,.");
  doTest("CODEwars", "(0D3wars");
  return 0;
}
