/*
4 kyu
Goldbach's Conjecture (performance edition)
https://www.codewars.com/kata/686e4fe9f346abe756b7ab8a
*/

#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#define LIMIT 500000000u

static uint64_t* prime_bits;

static inline bool is_prime(uint32_t n) {
  return n == 2 ||
         (n >= 3 && (n & 1) &&
          (prime_bits[(n >> 1) >> 6] & (UINT64_C(1) << ((n >> 1) & 63))));
}

static bool init_primes(void) {
  size_t count = (LIMIT / 2 + 1 + 63) / 64;
  prime_bits = malloc(count * sizeof(uint64_t));
  if (!prime_bits)
    return false;
  memset(prime_bits, 0xFF, count * sizeof(uint64_t));
  prime_bits[0] &= ~UINT64_C(1);
  for (uint32_t p = 3; p <= LIMIT / p; p += 2) {
    if (is_prime(p)) {
      for (uint64_t j = (uint64_t)p * p; j <= LIMIT; j += 2 * (uint64_t)p)
        prime_bits[(j >> 1) >> 6] &= ~(UINT64_C(1) << ((j >> 1) & 63));
    }
  }
  return true;
}

void goldbachs(uint32_t n, uint32_t* a, uint32_t* b) {
  static bool initialized = false;
  if (!initialized) {
    if (!init_primes())
      return;
    initialized = true;
  }
  if (n < 4 || (n & 1) || n > LIMIT)
    return;
  if (n == 4) {
    *a = *b = 2;
    return;
  }
  for (uint32_t p = 3; p <= n / 2; p += 2) {
    if (is_prime(p) && is_prime(n - p)) {
      *a = p;
      *b = n - p;
      return;
    }
  }
}
