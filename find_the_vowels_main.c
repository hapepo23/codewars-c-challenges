/*
7 kyu
Find the vowels
https://www.codewars.com/kata/5680781b6b7c2be860000036
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ARR_LEN(array) (sizeof(array) / sizeof *(array))
#define fixed_test(string, expected) \
  do_test(string, ARR_LEN(expected), expected)

int* vowel_indices(const char* string, size_t* nb_vowels);

static void print_array(size_t length, const int array[length]) {
  printf("{");
  for (size_t i = 0; i < length; i++)
    printf("%d%s", array[i], (i == length - 1) ? "" : ", ");
  printf("}");
}

static void do_test(const char* string,
                    size_t exp_len,
                    const int expected[exp_len]) {
  size_t act_len = 666;
  int* actual = vowel_indices(string, &act_len);
  size_t mem_size = exp_len * sizeof *expected;
  printf("String   = \"%s\"\n", string);
  printf("Expected = ");
  print_array(exp_len, expected);
  printf("\nActual   = ");
  print_array(act_len, actual);
  printf("\n-> %s\n\n", act_len != exp_len || memcmp(actual, expected, mem_size)
                            ? "FAIL"
                            : "OK");
  free(actual);
}

int main(void) {
  fixed_test("apple", ((int[]){1, 5}));
  fixed_test("Youthfully", ((int[]){1, 2, 3, 7, 10}));
  do_test("mmm", 0, NULL);
  do_test("", 0, NULL);
  fixed_test("super", ((int[]){2, 4}));
  fixed_test("orange", ((int[]){1, 3, 6}));
  fixed_test(
      "supercalifragilisticexpialidocious",
      ((int[]){2, 4, 7, 9, 12, 14, 16, 19, 21, 24, 25, 27, 29, 31, 32, 33}));
  return 0;
}
