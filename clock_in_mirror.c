/*
6 kyu
Clock in Mirror
https://www.codewars.com/kata/56548dad6dae7b8756000037
*/

#include <stdio.h>

char* what_is_the_time(char real_time[6], const char* mirror_time) {
  unsigned hour, minute;
  sscanf(mirror_time, "%02u:%02u", &hour, &minute);
  hour = 12 - (hour % 12) - (minute != 0 ? 1 : 0);
  hour = hour == 0 ? 12 : hour;
  minute = (60 - minute) % 60;
  sprintf(real_time, "%02u:%02u", hour, minute);
  return real_time;
}
