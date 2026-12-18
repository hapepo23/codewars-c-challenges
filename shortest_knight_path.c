/*
4 kyu
Shortest Knight Path
https://www.codewars.com/kata/549ee8b47111a81214000941
*/

short knight(const char* p1, const char* p2) {
  static const int dx[8] = {1, 2, 2, 1, -1, -2, -2, -1};
  static const int dy[8] = {2, 1, -1, -2, -2, -1, 1, 2};
  int visited[8][8] = {0};
  int qx[64], qy[64], qm[64];
  int head = 0, tail = 0;
  int x1 = p1[0] - 'a';
  int y1 = p1[1] - '1';
  int x2 = p2[0] - 'a';
  int y2 = p2[1] - '1';
  qx[tail] = x1;
  qy[tail] = y1;
  qm[tail++] = 0;
  visited[x1][y1] = 1;
  while (head < tail) {
    int x = qx[head];
    int y = qy[head];
    int moves = qm[head++];
    if (x == x2 && y == y2)
      return moves;
    for (int i = 0; i < 8; i++) {
      int nx = x + dx[i];
      int ny = y + dy[i];
      if (nx < 0 || nx >= 8 || ny < 0 || ny >= 8 || visited[nx][ny])
        continue;
      visited[nx][ny] = 1;
      qx[tail] = nx;
      qy[tail] = ny;
      qm[tail++] = moves + 1;
    }
  }
  return -1;
}
