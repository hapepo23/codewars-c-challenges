/*
7 kyu
"Center yourself", says the monk.
https://www.codewars.com/kata/596b8a3fc4cb1de46b000001
*/

#include <stdlib.h>
#include <string.h>

char* center(const char* strng, int width, char fill) {
  int len = strlen(strng);
  char* result;
  if (len >= width) {
    result = calloc(len + 1, sizeof(char));
    strcpy(result, strng);
  } else {
    result = calloc(width + 1, sizeof(char));
    int l = width - len;
    int l2 = l / 2;
    int l1 = l - l2;
    for (int i = 0; i < l1; i++)
      result[i] = fill;
    strcpy(result + l1, strng);
    for (int i = l1 + len; i < width; i++)
      result[i] = fill;
  }
  return result;
}
