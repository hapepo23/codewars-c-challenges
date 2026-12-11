/*
2 kyu
Symbolic differentiation of prefix expressions
https://www.codewars.com/kata/584daf7215ac503d5a0001ae
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const char* diff(const char* input);

static void dotest(const char* actual, const char* expected) {
  printf("%s\n", strcmp(expected, actual) == 0 ? "OK" : "FAIL");
  free((void*)actual);
}

int main(void) {
  dotest(diff("5"), "0");
  dotest(diff("x"), "1");
  dotest(diff("(+ x x)"), "2");
  dotest(diff("(- x x)"), "0");
  dotest(diff("(* x 2)"), "2");
  dotest(diff("(/ x 2)"), "0.5");
  dotest(diff("(^ x 2)"), "(* 2 x)");
  dotest(diff("(cos x)"), "(* -1 (sin x))");
  dotest(diff("(sin x)"), "(cos x)");
  dotest(diff("(exp x)"), "(exp x)");
  dotest(diff("(ln x)"), "(/ 1 x)");
  dotest(diff("(+ x (+ x x))"), "3");
  dotest(diff("(- (+ x x) x)"), "1");
  dotest(diff("(* 2 (+ x 2))"), "2");
  dotest(diff("(/ 2 (+ 1 x))"), "(/ -2 (^ (+ 1 x) 2))");
  dotest(diff("(cos (+ x 1))"), "(* -1 (sin (+ x 1)))");
  return 0;
}
