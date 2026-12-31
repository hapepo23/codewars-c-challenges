/*
7 kyu
MOD 256 without the MOD operator
https://www.codewars.com/kata/581e1d083a4820eb4f00004f
*/

int mod256WithoutMod(int number) {
  int sign = number > 0 ? 1 : -1;
  return ((number * sign) & 255) * sign;
}
