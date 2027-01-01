/*
7 kyu
16+18=214
https://www.codewars.com/kata/5effa412233ac3002a9e471d
*/

unsigned add(unsigned x, unsigned y) {
  unsigned result = 0, ff = 1;
  do {
    unsigned digitsum = (x % 10) + (y % 10);
    result += digitsum * ff;
    ff *= (digitsum > 9 ? 100 : 10);
    x /= 10;
    y /= 10;
  } while (x > 0 || y > 0);
  return result;
}
