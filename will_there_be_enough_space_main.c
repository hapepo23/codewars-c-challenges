/*
8 kyu
Will there be enough space?
https://www.codewars.com/kata/5875b200d520904a04000003
*/

#include <stdio.h>

int enough(int cap, int on, int wait);

static void tester(int cap, int on, int wait, int expected) {
  int submitted = enough(cap, on, wait);
  printf("cap = %d, on = %d, wait = %d, expected = %d, actual = %d -> %s\n",
         cap, on, wait, expected, submitted,
         expected == submitted ? "OK" : "FAIL");
}

int main(void) {
  tester(10, 5, 5, 0);
  tester(100, 60, 50, 10);
  tester(100, 4, 50, 0);
  return 0;
}
