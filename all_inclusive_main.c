/*
7 kyu
All Inclusive?
https://www.codewars.com/kata/5700c9acc1555755be00027e
*/

#include <stdbool.h>
#include <stdio.h>

bool containAllRots(const char* strng, const char* const arr[], int arr_len);

static void printArray(size_t length, const char* const array[length + 1]) {
  printf("{");
  for (size_t i = 0; i < length; i++)
    printf("\"%s\"%s", array[i], (i == length - 1) ? "" : ", ");
  printf("}");
}

static void dotest(const char* string,
                   int len,
                   const char* const array[len],
                   bool expected) {
  int actual = containAllRots(string, array, len);
  printf("Array = ");
  printArray(len, array);
  printf("\nExpected = %s, actual = %s, for string = \"%s\"\n-> %s\n\n",
         expected ? "true" : "false", actual ? "true" : "false", string,
         expected == actual ? "OK" : "FAIL");
}

int main(void) {
  {
    const char* s = "bsjq";
    const char* v1[5] = {"bsjq", "qbsj", "sjqb", "twZNsslC", "jqbs"};
    dotest(s, 5, v1, true);
  }
  {
    const char* s = "XjYABhR";
    const char* v1[8] = {"TzYxlgfnhf", "yqVAuoLjMLy", "BhRXjYA", "YABhRXj",
                         "hRXjYAB",    "jYABhRX",     "XjYABhR", "ABhRXjY"};
    dotest(s, 8, v1, false);
  }
  {
    const char* s1 = "sObPfw";
    const char* v1[8] = {"ObPfws", "Cofuhqrmmzq", "wFvfcqU", "sObPfw",
                         "bPfwsO", "PfwsOb",      "wsObPf",  "fwsObP"};
    dotest(s1, 8, v1, true);
  }
  return 0;
}
