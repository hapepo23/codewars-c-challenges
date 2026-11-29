/*
7 kyu
BASH commands: Wildcards I
https://www.codewars.com/kata/592dd97fdc403b877e0000c7
*/

#include <stdbool.h>
#include <stdio.h>

bool match(const char* pattern, const char* filename);

static void do_test(const char* pattern, const char* filename, bool expected) {
  const char* bools[2] = {"false", "true"};
  bool actual = match(pattern, filename);
  printf(
      "Pattern = \"%s\", filename = \"%s\", expected = %s, actual = %s -> %s\n",
      pattern, filename, bools[expected], bools[actual],
      expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test("??ll?", ".ello", true);
  do_test("???.c", "src.c", true);
  do_test("w???d", "world", true);
  do_test("??ool", ".Bool", true);
  do_test("?ool", "BOOL", false);
  do_test("pic?", "pic.jpg", false);
  do_test("?gitconfig", ".git", false);
  do_test("k_and_r.pdf", "k_and_r.pdf", true);
  do_test("placeholder.gif", "placeholder.gif", true);
  do_test("k_and_r.pdf", "k_&_r.pdf", false);
  do_test("placeholder", "placeholder.gif", false);
  return 0;
}
