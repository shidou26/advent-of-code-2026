#include <iostream>
#include <fstream>
#include <string>

int main() {
  std::ifstream fin("input_2.txt");
  std::string waypoint;
  fin >> waypoint;
  fin.close();
  
  std::string pattern = "roygbv";
  int current = 0;
  for (char c : waypoint) {
    while (c != pattern[current % 6]) 
      current += 1;
    current += 1;
  }

  std::cout << current - 1 << '\n';

  return 0;
}
