/*
5 kyu
Ludic numbers
https://www.codewars.com/kata/5d06b607e1021600183f64f7
*/

#include <stdint.h>
#include <stdlib.h>

/* Using a Fenwick tree.
   Complexity: Each deletion requires O(log N) operations.
   This is substantially more efficient than repeatedly
   compacting the entire array.
   Deletions are performed in descending rank order, so the
   original positions remain valid throughout each sieving round.
   */

static size_t kth(const int* tree, size_t n, size_t k) {
  size_t i = 0;
  for (size_t bit = 1; bit <= n / 2; bit <<= 1)
    ;
  size_t bit = 1;
  while (bit <= n / 2)
    bit <<= 1;
  for (; bit; bit >>= 1) {
    size_t next = i + bit;
    if (next <= n && (size_t)tree[next] < k) {
      i = next;
      k -= tree[next];
    }
  }
  return i + 1;
}

int sum_ludic(int n) {
  if (n <= 1)
    return 1;
  size_t size = (size_t)n * 16;
  while (1) {
    int* tree = malloc((size + 1) * sizeof *tree);
    if (!tree)
      return -1;
    /* Initially every position is alive. */
    for (size_t i = 1; i <= size; ++i)
      tree[i] = (int)(i & -i);
    size_t alive = size;
    int64_t sum = 1;
    int count = 1;
    int failed = 0;
    while (count < n) {
      if (!alive) {
        failed = 1;
        break;
      }
      /* First remaining number. */
      size_t step = kth(tree, size, 1) + 1;
      sum += step;
      ++count;
      /* Delete positions 1, 1+step, 1+2*step, ... */
      size_t rank = 1 + (alive - 1) / step * step;
      while (1) {
        size_t pos = kth(tree, size, rank);
        /* Remove this position. */
        for (size_t i = pos; i <= size; i += i & -i)
          --tree[i];
        --alive;
        if (rank <= step)
          break;
        rank -= step;
      }
    }
    free(tree);
    if (!failed)
      return (int)sum;
    size *= 2;
  }
}
