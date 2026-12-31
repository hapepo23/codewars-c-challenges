/*
6 kyu
The Non-Discriminate Factorial
https://www.codewars.com/kata/53fe2171d5679bff300007d9
*/

int factorial(int n) {
  if (n == 0)
    return 1;
  int an = n < 0 ? -n : n;
  int result = 1;
  for (int i = 1; i <= an; ++i)
    result = result * i;
  return n < 0 && an % 2 ? -result : result;
}
