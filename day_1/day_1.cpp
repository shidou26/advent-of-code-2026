#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
#include <fstream>

int main() {
  std::ifstream fin("input_1.txt");
  int x;
  
  std::map<int, int> cnt;
  std::vector<int> nums; 
  while (fin >> x) {
    cnt[x] += 1; 
    nums.push_back(x);
  }

  fin.close();
  
  std::sort(nums.begin(), nums.end());
  nums.resize(std::unique(nums.begin(), nums.end()) - nums.begin());
  std::sort(nums.begin(), nums.end(), [&](int x, int y){
    return cnt[x] > cnt[y];
  });

  std::cout << nums.back() * nums[nums.size() - 2] * nums[nums.size() - 3] << '\n';

  return 0;
}
