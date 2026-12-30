/*
6 kyu
Pascal's Triangle
https://www.codewars.com/kata/5226eb40316b56c8d500030f
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void pascals_triangle(unsigned n, unsigned triangle[n * (n + 1) / 2]);

static void print_triangle(
    unsigned nb_rows,
    const unsigned triangle[nb_rows * (nb_rows + 1) / 2]) {
  for (unsigned row = 0; row < nb_rows; row++) {
    for (unsigned column = 0; column <= row; column++)
      printf("%u ", *(triangle++));
    printf("\n");
  }
}

static void do_test(unsigned nb_rows,
                    const unsigned expected[nb_rows * (nb_rows + 1) / 2]) {
  const size_t nb_elems = nb_rows * (nb_rows + 1) / 2;
  const size_t mem_size = nb_elems * sizeof *expected;
  unsigned* actual = memset(malloc(mem_size), '@', (mem_size));
  pascals_triangle(nb_rows, actual);
  printf("For n = %u\n", nb_rows);
  puts("Expected:");
  print_triangle(nb_rows, expected);
  puts("Actual:");
  print_triangle(nb_rows, actual);
  printf("-> %s\n\n", memcmp(actual, expected, mem_size) ? "FAIL" : "OK");
  free(actual);
}

int main(void) {
  do_test(1, (unsigned[]){1});
  do_test(2, (unsigned[]){
                 1,
                 1,
                 1,
             });
  do_test(4, (unsigned[]){
                 1,
                 1,
                 1,
                 1,
                 2,
                 1,
                 1,
                 3,
                 3,
                 1,
             });
  do_test(6,
          (unsigned[]){
              1, 1, 1, 1, 2, 1, 1, 3, 3, 1, 1, 4, 6, 4, 1, 1, 5, 10, 10, 5, 1,
          });
  return 0;
}
