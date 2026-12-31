/*
8 kyu
Sum without highest and lowest number
https://www.codewars.com/kata/576b93db1129fcf2200001e6
*/

#include <limits.h>

int sum(const int numbers[], int length) {
  int min = INT_MAX, max = INT_MIN, sum = 0;
  for (int i = 0; i < length; ++i) {
    sum += numbers[i];
    if (numbers[i] > max)
      max = numbers[i];
    if (numbers[i] < min)
      min = numbers[i];
  }
  return sum - (length == 1 ? min : (length >= 2 ? min + max : 0));
}
