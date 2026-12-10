/*
7 kyu
Are the numbers in order?
https://www.codewars.com/kata/56b7f2f3f18876033f000307
*/

#include <stdbool.h>
#include <stdio.h>

bool in_asc_order(const int arr[], size_t arr_size);

static void do_test(const int arr[],
                    size_t arr_size,
                    bool expected,
                    char* msg) {
  bool actual = in_asc_order(arr, arr_size);
  printf("%s -> %s\n", msg, expected == actual ? "OK" : "FAIL");
}

int main(void) {
  const int arr1[] = {1, 2, 4, 7, 19};
  const int arr2[] = {1, 2, 3, 4, 5};
  const int arr3[] = {1, 6, 10, 18, 2, 4, 20};
  const int arr4[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
  const int arr5[] = {1};
  do_test(arr1, 5, true, "test 1");
  do_test(arr2, 5, true, "test 2");
  do_test(arr3, 7, false, "test 3");
  do_test(arr4, 9, false, "test 4");
  do_test(arr5, 1, true, "test 5");
  do_test(NULL, 0, true, "test 6");
  return 0;
}
