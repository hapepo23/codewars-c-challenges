/*
7 kyu
Digital cypher
https://www.codewars.com/kata/592e830e043b99888600002d
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

unsigned char* encode(const char* s, unsigned k) {
  size_t len = strlen(s);
  char keystr[21];
  size_t keylen = sprintf(keystr, "%u", k);
  unsigned char* result = calloc(len, sizeof(unsigned char));
  for (size_t i = 0; i < len; i++)
    result[i] = s[i] - 'a' + 1 + keystr[i % keylen] - '0';
  return result;
}
