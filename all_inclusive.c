/*
7 kyu
All Inclusive?
https://www.codewars.com/kata/5700c9acc1555755be00027e
*/

#include <stdbool.h>
#include <string.h>

static bool not_in_array(const char* strng,
                         const char* const arr[],
                         int arr_len) {
  for (int i = 0; i < arr_len; i++)
    if (strcmp(strng, arr[i]) == 0)
      return false;
  return true;
}

bool containAllRots(const char* strng, const char* const arr[], int arr_len) {
  int l = strlen(strng);
  if (l == 0)
    return true;
  if (not_in_array(strng, arr, arr_len))
    return false;
  char buf[l + 1];
  buf[l] = '\0';
  for (int i = 1; i <= l; i++) {
    memcpy(buf, strng + i, l - i);
    memcpy(buf + l - i, strng, i);
    if (not_in_array(buf, arr, arr_len))
      return false;
  }
  return true;
}
