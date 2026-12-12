/*
6 kyu
Find an area
https://www.codewars.com/kata/59b166f0a35510270800018d
*/

#include <math.h>
#include <stdio.h>

#define ARR_LEN(array) (sizeof(array) / sizeof *(array))
#define fixed_test(points, expected) do_test(ARR_LEN(points), points, expected)

struct Point {
  int x, y;
};

double find_area(int n, const struct Point points[n]);

static void print_points(size_t n, const struct Point points[n]) {
  printf("{ ");
  for (size_t i = 0; i < n; i++)
    printf("{%d, %d}%s", points[i].x, points[i].y, (i == n - 1) ? "" : ", ");
  printf(" }");
}

static void do_test(int n, const struct Point points[n], double expected) {
  static const double PRECISION = 1e-6;
  double actual = find_area(n, points);
  printf("Points = ");
  print_points(n, points);
  printf("\nExpected %.10g +/- %.10g, but got %.10g -> %s\n\n", expected,
         PRECISION, actual,
         fabs(actual - expected) <= PRECISION ? "OK" : "FAIL");
}

int main(void) {
  fixed_test(((struct Point[]){{0, 0}, {1, 4}, {3, 2}}), 8.0);
  fixed_test(((struct Point[]){{-3, 0}, {-1, 4}, {3, 2}}), 16.0);
  fixed_test(((struct Point[]){{-3, 2}, {-1, 0}, {3, 2}}), 6.0);
  fixed_test(((struct Point[]){{-3, 2}, {3, 5}}), 21.0);
  fixed_test(((struct Point[]){{-3, 2}, {-1, 5}, {0, 3}, {3, 7}, {4, 6}}),
             32.5);
  return 0;
}
