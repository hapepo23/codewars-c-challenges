/*
7 kyu
BASH commands: Wildcards I
https://www.codewars.com/kata/592dd97fdc403b877e0000c7
*/

#include <stdbool.h>
#include <string.h>

bool match(const char* pattern, const char* filename) {
  int lp = strlen(pattern);
  int lf = strlen(filename);
  if (lp != lf)
    return false;
  while (*filename) {
    if (*pattern != '?' && *pattern != *filename)
      return false;
    pattern++;
    filename++;
  }
  return true;
}
