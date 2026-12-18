/*
4 kyu
Shortest Knight Path
https://www.codewars.com/kata/549ee8b47111a81214000941
*/

#include <stdio.h>

short knight(const char* p1, const char* p2);

static void do_test(const char* p1, const char* p2, const short expected) {
  short actual = knight(p1, p2);
  printf("p1 = %s, p2 = %s, expected = %d, actual = %d -> %s\n", p1, p2,
         expected, actual, expected == actual ? "OK" : "FAIL");
}

int main(void) {
  do_test("a1", "c1", 2);
  do_test("a1", "f1", 3);
  do_test("a1", "f3", 3);
  do_test("a1", "f4", 4);
  do_test("a1", "f7", 5);
  do_test("a3", "b5", 1);
  do_test("a1", "h8", 6);
  do_test("a1", "a1", 0);
  do_test("a1", "b3", 1);
  return 0;
}
