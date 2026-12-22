/*
7 kyu
Factorial
https://www.codewars.com/kata/57a049e253ba33ac5e000212
*/

unsigned __int128 factorial(unsigned n) {
  return n == 0 ? 1 : (n * factorial(n - 1));
}
