#include <cstdlib>
#include <fstream>
#include <iostream>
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
    for (int j = 0; j < m; j++)
      if (grid[i][j] == '#') {
        for (int a = i + 1; a < n; a++) {
          for (int b = j + 1; b < m; b++)
            if (grid[a][b] == '#' && std::abs(i - a) == std::abs(b - j)) {
              if (grid[i][b] == '#' && grid[a][j] == '#') {
                square += 1;
              }
            }
        }
      }
  }

  std::cout << square << '\n';

  return 0;
}
