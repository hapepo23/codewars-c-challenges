/*
6 kyu
Simple string indices
https://www.codewars.com/kata/5a24254fe1ce0ec2eb000078
*/

#include <stddef.h>
#include <string.h>

long solve(const char* str, size_t inx) {
  size_t l = strlen(str);
  if (inx >= l)
    return -1;
  if (str[inx] != '(')
    return -1;
  unsigned long cnt = 1;
  for (long i = inx + 1; i < (long)l; i++) {
    if (str[i] == '(')
      cnt++;
    else if (str[i] == ')') {
      cnt--;
      if (cnt == 0)
        return i;
    }
  }
  return -1;
}
