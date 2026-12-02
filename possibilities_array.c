/*
7 kyu
Possibilities Array
https://www.codewars.com/kata/59b710ed70a3b7dd8f000027
*/

#include <stdbool.h>
#include <stddef.h>

bool is_all_possibilities(size_t n, const int array[n]) {
  bool ok[n];
  for (size_t i = 0; i < n; i++)
    ok[i] = false;
  for (size_t i = 0; i < n; i++) {
    if (array[i] < 0 || array[i] >= (int)n)
      return false;
    if (ok[array[i]])
      return false;
    ok[array[i]] = true;
  }
  return true;
}
