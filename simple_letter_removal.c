/*
7 kyu
Simple letter removal
https://www.codewars.com/kata/5b728f801db5cec7320000c7
*/

#include <stdlib.h>
#include <string.h>

char* solve(const char* s, unsigned k) {
  unsigned l = strlen(s);
  char* result = calloc(l + 1, sizeof(char));
  if (k < l) {
    char c = 'a';
    strcpy(result, s);
    unsigned cnt = 0;
    while (cnt < k) {
      char* pos = strchr(result, c);
      if (pos == NULL)
        c += 1;
      else {
        *pos = '-';
        cnt++;
      }
    }
    char* p = result;
    char* q = result;
    while (*q) {
      if (*q != '-')
        *(p++) = *q;
      q++;
    }
    *p = '\0';
  }
  return result;
}
