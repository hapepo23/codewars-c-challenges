/*
6 kyu
Goldbach's Conjecture
https://www.codewars.com/kata/537ba77315ddd92659000fec
*/

#include <stdbool.h>

static bool is_prime(unsigned num) {
  if (num <= 1)
    return false;
  if (num == 2 || num == 3)
    return true;
  if (num % 2 == 0 || num % 3 == 0)
    return false;
  for (unsigned i = 5; i * i <= num; i = i + 6)
    if (num % i == 0 || num % (i + 2) == 0)
      return false;
  return true;
}

void check_goldbach(unsigned n, unsigned* a, unsigned* b) {
  if (n < 4 || n % 2 != 0)
    return;
  if (n == 4) {
    *a = 2;
    *b = 2;
    return;
  }
  for (unsigned i = 3; i <= n / 2; i += 2)
    if (is_prime(i))
      if (is_prime(n - i)) {
        *a = i;
        *b = n - i;
        return;
      }
}
