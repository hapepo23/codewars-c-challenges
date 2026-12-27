/*
7 kyu
Flip Odd-Numbered Pairs Of Elements
https://www.codewars.com/kata/6b21402b4ffa1963f6782f97
*/

#include <stdio.h>
#include <string.h>

void flip_pairs(size_t length, const int numbers[length], int result[length]);

static void stringer(size_t length, const int array[length], char* arr_str) {
  size_t index = 0, pos = sprintf(arr_str, "{");
  while (index < length) {
    pos += sprintf(arr_str + pos, "%d%s", array[index],
                   (index == length - 1) ? "" : ", ");
    index++;
  }
  sprintf(arr_str + pos, "}");
}

static void tester(size_t length,
                   const int numbers[length],
                   const int expected[length]) {
  int submitted[length];
  flip_pairs(length, numbers, submitted);
  char num_str[23 * length + 3];
  char sub_str[23 * length + 3];
  char exp_str[23 * length + 3];
  stringer(length, numbers, num_str);
  stringer(length, submitted, sub_str);
  stringer(length, expected, exp_str);
  printf("Numbers  = %s\nActual   = %s\nExpected = %s\n-> %s\n\n", num_str,
         sub_str, exp_str, strcmp(sub_str, exp_str) ? "FAIL" : "OK");
}

int main(void) {
  { tester(0, NULL, NULL); }
  {
    const int numbers[1] = {15};
    const int expected[1] = {15};
    tester(1, numbers, expected);
  }
  {
    const int numbers[7] = {15, 6, 3, 19, 4, 2, 103};
    const int expected[7] = {6, 15, 3, 19, 2, 4, 103};
    tester(7, numbers, expected);
  }
  {
    const int numbers[4] = {1, 2, 3, 4};
    const int expected[4] = {2, 1, 3, 4};
    tester(4, numbers, expected);
  }
  {
    const int numbers[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    const int expected[8] = {2, 1, 3, 4, 6, 5, 7, 8};
    tester(8, numbers, expected);
  }
  {
    const int numbers[5] = {1, 2, 3, 4, 5};
    const int expected[5] = {2, 1, 3, 4, 5};
    tester(5, numbers, expected);
  }
  return 0;
}
