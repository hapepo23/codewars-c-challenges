/*
4 kyu
Smallest possible sum
https://www.codewars.com/kata/52f677797c461daaf7000740
*/

#include <stdio.h>

int smallest_possible_sum(size_t length, const int array[length]);

static void stringer(size_t length, const int array[length], char* arr_str) {
  size_t index = 0, pos = sprintf(arr_str, "{");
  while (index < length) {
    pos += sprintf(arr_str + pos, "%d%s", array[index],
                   (index == length - 1) ? "" : ", ");
    index++;
  }
  sprintf(arr_str + pos, "}");
}

static void tester(size_t length, const int array[length], int expected) {
  int submitted = smallest_possible_sum(length, array);
  char arr_str[24 * length + 3];
  stringer(length, array, arr_str);
  printf("Array = %s\nActual: %d, expected: %d -> %s\n\n", arr_str, submitted,
         expected, submitted == expected ? "OK" : "FAIL");
}

int main(void) {
  {
    const int array[1] = {1};
    tester(1, array, 1);
  }
  {
    const int array[2] = {20, 34};
    tester(2, array, 4);
  }
  {
    const int array[3] = {17, 19, 23};
    tester(3, array, 3);
  }
  {
    const int array[3] = {6, 9, 21};
    tester(3, array, 9);
  }
  return 0;
}
