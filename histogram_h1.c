/*
7 kyu
Histogram - H1
https://www.codewars.com/kata/57d532d2164a67cded0001c7
*/

#include <stdio.h>
#include <stdlib.h>

char* histogram(const int results[6]) {
  char* result = calloc(700, sizeof(char));
  static char hash[101] =
      "########################################"
      "########################################"
      "####################";
  int pos = 0;
  for (int i = 5; i >= 0; i--) {
    if (results[i])
      pos += sprintf(result + pos, "%d|%.*s %d\n", i + 1, results[i], hash,
                     results[i]);
    else
      pos += sprintf(result + pos, "%d|\n", i + 1);
  }
  return result;
}
