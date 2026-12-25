/*
8 kyu
Battery Bars
https://www.codewars.com/kata/6ad649de715eb5f5359a7e62
*/

void battery_bars(unsigned percent, char* bars) {
  bars[0] = '[';
  bars[1] = percent <= 19 ? '.' : '#';
  bars[2] = percent <= 39 ? '.' : '#';
  bars[3] = percent <= 59 ? '.' : '#';
  bars[4] = percent <= 79 ? '.' : '#';
  bars[5] = percent <= 99 ? '.' : '#';
  bars[6] = ']';
  bars[7] = '\0';
}
