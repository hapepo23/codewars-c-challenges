/*
7 kyu
Number Of Occurrences
https://www.codewars.com/kata/52829c5fe08baf7edc00122b
*/

#include <stdbool.h>
#include <stddef.h>
#include <stdio.h>
#include <string.h>

#define ARR_LEN(array) (sizeof(array) / sizeof *(array))
#define fixed_test(expected, element, array) \
  do_test(expected, &(element), array, ARR_LEN(array), sizeof(element))

size_t count_elements(const void* key,
                      const void* base,
                      size_t nmemb,
                      size_t size);

static void do_test(size_t expected,
                    const void* key,
                    const void* base,
                    size_t nmemb,
                    size_t size) {
  size_t actual = count_elements(key, base, nmemb, size);
  printf("Expected %zu, but got %zu -> %s\n", expected, actual,
         expected == actual ? "OK" : "FAIL");
}

int main(void) {
  fixed_test(4, (int){555}, ((int[]){555, 111, 222, 555, 555, 222, 555}));
  fixed_test(0, (int){555}, ((int[]){111, 222, 222}));
  fixed_test(2, (bool){false}, ((bool[]){false, true, false, true}));
  fixed_test(3, (char){'@'}, ((char[]){'@', '$', '^', '@', '@'}));
  fixed_test(3, (double){3.5}, ((double[]){1.0, 2.0, 3.5, 3.5, 3.5}));
  fixed_test(1, (double){0.0}, ((double[]){-0.0, +0.0}));  // signed zero
  fixed_test(2, ((char[5]){'a', 'b', 'c', 'd', 'e'}),
             ((char[][5]){"",
                          "abc",
                          {'a', 'b', 'c', 'd', 'e'},
                          {'d', 'e', 'c', 'b', 'a'},
                          {'a', 'b', 'c', 'd', 'e'}}));
  fixed_test(0, (unsigned short){0xDDAA}, ((unsigned short[]){0xAABB, 0xCCDD}));
  do_test(0, &(int){555}, NULL, 0, sizeof(int));
  return 0;
}
