/*
7 kyu
Number Of Occurrences
https://www.codewars.com/kata/52829c5fe08baf7edc00122b
*/

#include <stddef.h>
#include <string.h>

// key :  element whose count to return
// base:  array in which to search for 'key'
// nmemb: number of elements in 'base'
// size:  size of an array element (i.e. size of 'key')

size_t count_elements(const void* key,
                      const void* base,
                      size_t nmemb,
                      size_t size) {
  if (base == NULL)
    return 0;
  size_t cnt = 0;
  for (size_t item = 0; item < nmemb; item++)
    if (memcmp(key, base + item * size, size) == 0)
      cnt++;
  return cnt;
}
