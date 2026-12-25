/*
7 kyu
Sensor Trend Reversals
https://www.codewars.com/kata/6a6bdaca77f722e42da8fba6
*/

#include <stddef.h>

unsigned count_direction_changes(size_t length, const int readings[length]) {
  unsigned result = 0;
  int dir = 0;
  for (size_t i = 1; i < length; i++)
    if (readings[i] != readings[i - 1]) {
      int newdir = readings[i] > readings[i - 1] ? 1 : -1;
      if (newdir != dir) {
        if (dir != 0)
          result++;
        dir = newdir;
      }
    }
  return result;
}
