/*
7 kyu
Find the vowels
https://www.codewars.com/kata/5680781b6b7c2be860000036
*/

#include <stdlib.h>
#include <string.h>

int* vowel_indices(const char* string, size_t* nb_vowels) {
  int* result = malloc(strlen(string) * sizeof(int));
  *nb_vowels = 0;
  int pos = 1;
  while (*string) {
    if (strchr("aeiouyAEIOUY", *string) != NULL)
      result[(*nb_vowels)++] = pos;
    pos++;
    string++;
  }
  return result;
}
