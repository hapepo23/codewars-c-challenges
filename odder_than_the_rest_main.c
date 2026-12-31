/*
7 kyu
Odder Than the Rest
https://www.codewars.com/kata/5983cba828b2f1fd55000114
*/

#include <stdio.h>
#include <sys/types.h>

ssize_t odd_one(const int* arr, size_t z);

static void test(const int* arr, size_t z, ssize_t expected) {
  ssize_t submitted = odd_one(arr, z);
  printf("expected = %ld, actual = %ld -> %s\n", expected, submitted,
         expected == submitted ? "OK" : "FAIL");
}

int main(void) {
  {
    const int arr[5] = {2, 4, 6, 7, 10};
    test(arr, 5, 3);
  }
  {
    const int arr[6] = {2, 16, 98, 10, 13, 78};
    test(arr, 6, 4);
  }
  {
    const int arr[7] = {4, -8, 98, -12, -7, 90, 100};
    test(arr, 7, 4);
  }
  {
    const int arr[4] = {2, 4, 6, 8};
    test(arr, 4, -1);
  }
  return 0;
}
