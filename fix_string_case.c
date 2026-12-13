/*
7 kyu
Fix string case
https://www.codewars.com/kata/5b180e9fedaa564a7000009a
*/

#include <ctype.h>
#include <stdlib.h>
#include <string.h>

char* solve(const char* str) {
  int l = strlen(str);
  char* result = calloc(l + 1, sizeof(char));
  int count = 0;
  for (int i = 0; i < l; i++) {
    if (isupper(str[i]))
      count++;
    else if (islower(str[i]))
      count--;
  }
  for (int i = 0; i < l; i++) {
    if (count > 0 && islower(str[i]))
      result[i] = toupper(str[i]);
    else if (count <= 0 && isupper(str[i]))
      result[i] = tolower(str[i]);
    else
      result[i] = str[i];
  }
  return result;
}
