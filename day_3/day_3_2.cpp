#include <iostream>
#include <fstream>
#include <string>
#include <vector>

int main() {
  std::ifstream fin("input_3.txt");
  std::vector<std::string> grid;
  std::string temp;
  while (fin >> temp) {
    grid.push_back(temp);
  }
  fin.close();

  int n = grid.size(), m = grid[0].size();
  int square = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) if (grid[i][j] == '#') {
      for (int a = 0; a < n; a++) {
        for (int b = 0; b < m; b++) if (grid[a][b] == '#') {
          if (i == a && j == b) continue;

          int dx = a - i, dy = b - j;
          int u = dy + i, v = -dx + j;
          if (0 <= u && u < n && 0 <= v && v < m && grid[u][v] == '#') {
            dx = i - u, dy = j - v;
            int x = dy + u, y = -dx + v;
            if (0 <= x && x < n && 0 <= y && y < m && grid[x][y] == '#') square += 1; 
          }
        }
      } 
    }
  }

  std::cout << square / 4 << '\n';
  return 0;
}
