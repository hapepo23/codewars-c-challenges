/*
6 kyu
Hamming Distance
https://www.codewars.com/kata/58a6af7e8c08b1e9c40001c1
*/

unsigned hamming_distance(unsigned a, unsigned b) {
  unsigned x = a ^ b;
  unsigned distance = 0;
  while (x) {
    distance += x & 1;
    x >>= 1;
  }
  return distance;
}
