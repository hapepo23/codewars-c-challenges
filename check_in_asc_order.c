/*
7 kyu
Are the numbers in order?
https://www.codewars.com/kata/56b7f2f3f18876033f000307
*/

#include <stdbool.h>
#include <stddef.h>

bool in_asc_order(const int arr[], size_t arr_size) {
  for (size_t i = 1; i < arr_size; i++)
    if (arr[i - 1] > arr[i])
      return false;
  return true;
}
