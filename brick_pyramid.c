/*
6 kyu
Brick pyramid.
https://www.codewars.com/kata/5836f1bb44ff28b068000ba4
*/

double weight(unsigned row, unsigned pos) {
  if (row == 0 && pos == 0)
    return 0;
  unsigned nom[row + 1][row / 2 + 1];
  nom[0][0] = 1;
  unsigned denom = 1;
  for (unsigned i = 1; i <= row; i++) {
    denom *= 2;
    nom[i][0] = denom - 1;
    for (unsigned j = 1; j <= i / 2; j++) {
      nom[i][j] = nom[i - 1][j - 1] +
                  nom[i - 1][j <= (i - 1) / 2 ? j : i - 1 - j] + denom;
    }
  }
  return pos <= row / 2 ? (double)nom[row][pos] / (double)denom
                        : (double)nom[row][row - pos] / (double)denom;
}
