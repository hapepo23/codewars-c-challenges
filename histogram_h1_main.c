/*
7 kyu
Histogram - H1
https://www.codewars.com/kata/57d532d2164a67cded0001c7
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* histogram(const int results[6]);

int main(void) {
  char* expected =
      "6|##### 5\n"
      "5|\n"
      "4|# 1\n"
      "3|########## 10\n"
      "2|### 3\n"
      "1|####### 7\n";
  int results[] = {7, 3, 10, 1, 0, 5};
  char* user_soln = histogram(results);
  printf(
      "input = {%i, %i, %i, %i, %i, %i}\nexpected = \n%sactual = "
      "\n%s-> %s\n\n",
      results[0], results[1], results[2], results[3], results[4], results[5],
      expected, user_soln, strcmp(expected, user_soln) ? "FAIL" : "OK");
  free(user_soln);
  return 0;
}
