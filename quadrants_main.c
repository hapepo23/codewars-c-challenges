/*
8 kyu
Quadrants
https://www.codewars.com/kata/643af0fa9fa6c406b47c5399
*/

#include <stdio.h>

enum quadrants { I = 1, II, III, IV };

enum quadrants quadrant(int x, int y);

static void tester(int x, int y, enum quadrants expected) {
  enum quadrants submitted = quadrant(x, y);
  const char* q[5] = {"*", "I", "II", "III", "IV"};
  printf("x = %d, y = %d, actual = %s, expected = %s -> %s\n", x, y,
         q[submitted], q[expected], submitted == expected ? "OK" : "FAIL");
}

int main(void) {
  tester(1, 2, I);
  tester(3, 5, I);
  tester(-10, 100, II);
  tester(-1, -9, III);
  tester(19, -56, IV);
  return 0;
}
