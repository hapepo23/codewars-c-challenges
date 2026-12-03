/*
7 kyu
Find Screen Size
https://www.codewars.com/kata/5bbd279c8f8bbd5ee500000f
*/

#include <stdio.h>
#include <stdlib.h>

char* find_screen_height(int width, const char* ratio) {
  int w, h, height;
  sscanf(ratio, "%d:%d", &w, &h);
  height = (int)((double)width * (double)h / (double)w);
  char* result = calloc(23, sizeof(char));
  sprintf(result, "%dx%d", width, height);
  return result;
}
