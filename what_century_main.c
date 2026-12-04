/*
6 kyu
What century is it?
https://www.codewars.com/kata/52fb87703c1351ebd200081f
*/

#include <stdio.h>
#include <string.h>

char* century_from_year(char* century_string, const char year[5]);

static void do_test(const char year[4 + 1], const char* expected) {
  char user_string[] = "@@@@@";
  char* actual = century_from_year(user_string, year);
  printf("Year = \"%s\", expected = \"%s\", actual = \"%s\" -> %s\n", year,
         expected, actual, strcmp(expected, actual) == 0 ? "OK" : "FAIL");
}

int main(void) {
  do_test("0001", "1st");
  do_test("1054", "11th");
  do_test("2054", "21st");
  do_test("0171", "2nd");
  do_test("1171", "12th");
  do_test("2171", "22nd");
  do_test("0265", "3rd");
  do_test("1265", "13th");
  do_test("2265", "23rd");
  do_test("0354", "4th");
  do_test("1354", "14th");
  do_test("2354", "24th");
  do_test("2000", "20th");
  do_test("9999", "100th");
  return 0;
}
