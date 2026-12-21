/*
6 kyu
Srot the inner ctonnet in dsnnieedcg oredr
https://www.codewars.com/kata/5898b4b71d298e51b600014b
*/

#include <stdlib.h>
#include <string.h>

static int compare(const void* a, const void* b) {
  return (*(char*)a < *(char*)b) - (*(char*)a > *(char*)b);
}

char* sortTheInnerContent(const char* words) {
  size_t l = strlen(words);
  char buf[l + 1];
  strcpy(buf, words);
  char* result = calloc(l + 1, sizeof(char));
  char* p = strtok(buf, " ");
  while (p != NULL) {
    l = strlen(p);
    if (l > 3)
      qsort(p + 1, l - 2, sizeof(char), compare);
    strcat(result, p);
    p = strtok(NULL, " ");
    if (p != NULL)
      strcat(result, " ");
  }
  return result;
}
