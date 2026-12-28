/*
8 kyu
Will there be enough space?
https://www.codewars.com/kata/5875b200d520904a04000003
*/

int enough(int cap, int on, int wait) {
  return cap - on > wait ? 0 : on + wait - cap;
}
