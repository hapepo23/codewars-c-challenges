/*
7 kyu
Indexed capitalization
https://www.codewars.com/kata/59cfc09a86a6fdf6df0000f1
*/

#include <ctype.h>
#include <stdlib.h>
#include <string.h>

char* capitalize(const char* str_in, size_t z, const size_t indices[z]) {
  size_t len = strlen(str_in);
  char* result = calloc(len + 1, sizeof(char));
  memcpy(result, str_in, len * sizeof(char));
  for (size_t i = 0; i < z; i++)
    if (indices[i] < len)
      result[indices[i]] = toupper(result[indices[i]]);
  return result;
}
