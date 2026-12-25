/*
7 kyu
Sensor Trend Reversals
https://www.codewars.com/kata/6a6bdaca77f722e42da8fba6
*/

#include <stddef.h>
#include <stdio.h>

unsigned count_direction_changes(size_t length, const int readings[length]);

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
                   const int readings[length],
                   unsigned expected) {
  unsigned submitted = count_direction_changes(length, readings);
  char rdst[23 * length + 3];
  stringer(length, readings, rdst);
  printf("Readings = %s\nSubmitted: %u, expected: %u\n-> %s\n\n", rdst,
         submitted, expected, submitted != expected ? "FAIL" : "OK");
}

int main(void) {
  {
    const int readings[4] = {1, 3, 2, 4};
    unsigned expected = 2;
    tester(4, readings, expected);
  }
  {
    const int readings[3] = {5, 3, 1};
    unsigned expected = 0;
    tester(3, readings, expected);
  }
  {
    const int readings[5] = {1, 1, 3, 3, 2};
    unsigned expected = 1;
    tester(5, readings, expected);
  }
  {
    const int readings[3] = {4, 4, 4};
    unsigned expected = 0;
    tester(3, readings, expected);
  }
  {
    const int* readings = NULL;
    unsigned expected = 0;
    tester(0, readings, expected);
  }
  return 0;
}
