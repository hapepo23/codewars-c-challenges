/*
7 kyu
Digital cypher
https://www.codewars.com/kata/592e830e043b99888600002d
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

unsigned char* encode(const char* s, unsigned k);

static void print_array(size_t length, const unsigned char array[length]) {
  printf("{");
  for (size_t i = 0; i < length; i++)
    printf("%d%s", array[i], (i == length - 1) ? "" : ", ");
  printf("}");
}

static void do_test(const char* s, unsigned k, unsigned char* expected) {
  size_t len = strlen(s);
  unsigned char* actual = encode(s, k);
  printf("String = \"%s\", key = %u\n", s, k);
  printf("Expected = ");
  print_array(len, expected);
  printf("\nActual   = ");
  print_array(len, actual);
  printf("\n-> %s\n\n",
         memcmp(actual, expected, len * sizeof(unsigned char)) == 0 ? "OK"
                                                                    : "FAIL");
  free(actual);
}

int main(void) {
  do_test("scout", 1939, (unsigned char[]){20, 12, 18, 30, 21});
  do_test("masterpiece", 1939,
          (unsigned char[]){14, 10, 22, 29, 6, 27, 19, 18, 6, 12, 8});
  return 0;
}
