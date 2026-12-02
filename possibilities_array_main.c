/*
7 kyu
Possibilities Array
https://www.codewars.com/kata/59b710ed70a3b7dd8f000027
*/

#include <stdbool.h>
#include <stdio.h>

#define ARR_LEN(array) (sizeof(array) / sizeof *(array))
#define fixed_test(array, expected) do_test(ARR_LEN(array), array, expected)

bool is_all_possibilities(size_t n, const int array[n]);

static void print_array(size_t length, const int array[length]) {
  printf("{");
  for (size_t i = 0; i < length; i++)
    printf("%d%s", array[i], (i == length - 1) ? "" : ", ");
  printf("}");
}

static void do_test(size_t n, const int array[n], bool expected) {
  bool actual = is_all_possibilities(n, array);
  printf("Array = ");
  print_array(n, array);
  printf("\nExpected = %s, actual = %s\n-> %s\n\n", expected ? "true" : "false",
         actual ? "true" : "false", actual == expected ? "OK" : "FAIL");
}

int main(void) {
  fixed_test(((int[]){0, 2, 19, 4, 4}), false);
  fixed_test(((int[]){3, 2, 1, 0}), true);
  fixed_test(((int[]){3, 2, 10, 4, 1, 6}), false);
  fixed_test(((int[]){1, 1, 8, 3, 1, 1}), false);
  fixed_test(((int[]){0, 1, 2, 3}), true);
  fixed_test(((int[]){1, 2, 3, 4}), false);
  fixed_test(((int[]){0, -1, 2, 3}), false);
  fixed_test(((int[]){0, 2, 3}), false);
  fixed_test(((int[]){0}), true);
  fixed_test(((int[]){0, 0, 2, 3}), false);
  fixed_test(((int[]){0, 1, 2, 3, 4, 5, 6, 7, 8, 9}), true);
  fixed_test(((int[]){0, 1, 3, -2, 5, 4}), false);
  fixed_test(((int[]){0, -1, -2, -3, 4}), false);
  fixed_test(((int[]){1, -1, 3}), false);
  fixed_test(((int[]){1, -1, 2, -2, 3, -3, 6}), false);
  fixed_test(((int[]){0, 1, 1, 4, 4}), false);
  fixed_test(((int[]){1, 2, 0, 4, 4, 5, 5}), false);
  fixed_test(((int[]){0, 0, 3, 3}), false);
  return 0;
}
