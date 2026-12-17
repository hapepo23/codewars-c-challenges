/*
6 kyu
Sequences and Series
https://www.codewars.com/kata/5254bd1357d59fbbe90001ec
*/

unsigned long long get_score(int n) {
  unsigned long long nn = n;
  return 25ULL * (nn * nn + nn);
}
