/*
7 kyu
How long should you cook this for?
https://www.codewars.com/kata/5aefd0a686d075d5f3000091
*/

#include <stdio.h>
#include <stdlib.h>

char* cookingTime(const char* neededPower,
                  int minutes,
                  int seconds,
                  const char* power) {
  int cooksec = (int)(((double)(seconds + minutes * 60) *
                       (double)atoi(neededPower) / (double)atoi(power)) +
                      0.999);
  char* result = calloc(30, sizeof(char));
  sprintf(result, "%d minutes %d seconds", cooksec / 60, cooksec % 60);
  return result;
}
