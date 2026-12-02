#include <algorithm>
#include <iostream>
#include <fstream>
#include <string>
#include <functional>
#include <vector>

int main() {
  std::fstream fin("input_2.txt");
  std::string waypoint;
  fin >> waypoint;
  fin.close();

  int cnt[6]{};
  for (char c : waypoint) {
    switch (c) {
    case 'r':
      cnt[0] += 1;
      break;
    case 'o':
      cnt[1] += 1;
      break;
    case 'y':
      cnt[2] += 1;
      break;
    case 'g':
      cnt[3] += 1;
      break;
    case 'b':
      cnt[4] += 1;
      break;
    case 'v':
      cnt[5] += 1;
      break;
    }
  }

  std::function<int(int, int)> go = [&](int from, int to) {
    if (from < to) return to - from;
    return 6 - from + to;
  };
  
  int step = 0, state = 0;
  while (true) {
    std::vector<int> order;
    for (int i = 0; i < 6; i++) order.push_back(i);
    sort(order.begin(), order.end(), [&](int x, int y){
      return go(state, x) > go(state, y); 
    });
    bool go_next = false;
    for (int nstate : order) {
      if (cnt[nstate] > 0) {
        cnt[nstate] -= 1;
        step += go(state, nstate);
        state = nstate;
        go_next = true;
        break;
      }
    }
    if (!go_next) break;
  }

  std::cout << step << '\n';

  return 0;
}
