/*
6 kyu
Sequences and Series
https://www.codewars.com/kata/5254bd1357d59fbbe90001ec
*/

#include <stdio.h>

unsigned long long get_score(int n);

void tester(int n, unsigned long long expected) {
  unsigned long long submitted = get_score(n);
  printf("n = %d, submitted = %llu, expected = %llu -> %s\n", n, submitted,
         expected, submitted == expected ? "OK" : "FAIL");
}

int main(void) {
  tester(1, 50);
  tester(2, 150);
  tester(3, 300);
  tester(4, 500);
  tester(5, 750);
  return 0;
}
