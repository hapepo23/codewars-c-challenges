/*
7 kyu
Indexed capitalization
https://www.codewars.com/kata/59cfc09a86a6fdf6df0000f1
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* capitalize(const char* str_in, size_t z, const size_t indices[z]);

static void tester(const char* str_in,
                   size_t z,
                   const size_t indices[z],
                   char* expected) {
  char* submitted = capitalize(str_in, z, indices);
  char str_arr[256];
  if (z) {
    size_t i = 0, pos = sprintf(str_arr, "{");
    while (i < z)
      pos += sprintf(str_arr + pos, "%zu, ", indices[i++]);
    sprintf(str_arr + pos - 2, "}");
  } else
    strcpy(str_arr, "{}");
  printf(
      "String    = \"%s\"\nindices   = %s\nsubmitted = \"%s\"\nexpected  = "
      "\"%s\"\n-> %s\n\n",
      str_in, str_arr, submitted, expected,
      strcmp(submitted, expected) == 0 ? "OK" : "FAIL");
  free(submitted);
  submitted = NULL;
}

int main(void) {
  {
    const char* string = "abcdef";
    const size_t indices[3] = {1, 2, 5};
    char* expect = "aBCdeF";
    tester(string, 3, indices, expect);
  }
  {
    const char* string = "abcdef";
    const size_t indices[4] = {1, 2, 5, 100};
    char* expect = "aBCdeF";
    tester(string, 4, indices, expect);
  }
  {
    const char* string = "codewars";
    const size_t indices[4] = {1, 3, 5, 50};
    char* expect = "cOdEwArs";
    tester(string, 4, indices, expect);
  }
  {
    const char* string = "abracadabra";
    const size_t indices[4] = {2, 6, 9, 10};
    char* expect = "abRacaDabRA";
    tester(string, 4, indices, expect);
  }
  {
    const char* string = "codewarriors";
    const size_t indices[1] = {5};
    char* expect = "codewArriors";
    tester(string, 1, indices, expect);
  }
  return 0;
}
