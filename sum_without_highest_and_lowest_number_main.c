/*
8 kyu
Sum without highest and lowest number
https://www.codewars.com/kata/576b93db1129fcf2200001e6
*/

#include <stdio.h>

#define ARR_LEN(array) (sizeof(array) / sizeof *(array))
#define fixed_test(array, expected) do_test(ARR_LEN(array), array, expected)

int sum(const int numbers[], int length);

static void print_array(size_t length, const int array[length]) {
  printf("{");
  for (size_t i = 0; i < length; i++)
    printf("%d%s", array[i], (i == length - 1) ? "" : ", ");
  printf("}");
}

static void do_test(size_t length, const int array[length], int expected) {
  int actual = sum(array, length);
  printf("For array: ");
  print_array(length, array);
  printf("\nexpected = %d, actual = %d -> %s\n\n", expected, actual,
         expected == actual ? "OK" : "FAIL");
}

int main(void) {
  fixed_test(((int[]){6, 2, 1, 8, 10}), 16);
  fixed_test(((int[]){6}), 0);
  fixed_test(((int[]){6, 7}), 0);
  fixed_test(((int[]){6, 0, 1, 10, 10}), 17);
  fixed_test(((int[]){-6, -20, -1, -10, -12}), -28);
  fixed_test(((int[]){-6, 20, -1, 10, -12}), 3);
  do_test(0, NULL, 0);
  return 0;
}
