/*
6 kyu
Find an area
https://www.codewars.com/kata/59b166f0a35510270800018d
*/

struct Point {
  int x, y;
};

double find_area(int n, const struct Point points[n]) {
  double result = 0, dx, ymin, ymax;
  for (int i = 1; i < n; i++) {
    dx = points[i].x - points[i - 1].x;
    if (points[i].y > points[i - 1].y) {
      ymin = points[i - 1].y;
      ymax = points[i].y;
    } else {
      ymin = points[i].y;
      ymax = points[i - 1].y;
    }
    result += dx * ymin + dx * (ymax - ymin) * 0.5;
  }
  return result;
}
