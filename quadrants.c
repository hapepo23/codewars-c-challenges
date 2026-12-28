/*
8 kyu
Quadrants
https://www.codewars.com/kata/643af0fa9fa6c406b47c5399
*/

enum quadrants { I = 1, II, III, IV };

enum quadrants quadrant(int x, int y) {
  return x >= 0 ? (y >= 0 ? I : IV) : (y >= 0 ? II : III);
}
