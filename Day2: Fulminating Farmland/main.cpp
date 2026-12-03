#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

int main() {
  std::ifstream file("input.txt");
  if (!file.is_open()) {
    std::cerr << "File was not opened\n";
  }

  std::string instructions;
  file >> instructions;

  std::unordered_map<char, int> frequency;
  for (const auto &e : instructions) {
    frequency[e] += 1;
  }

  std::vector<std::pair<char, int>> inputs{frequency.begin(), frequency.end()};

  for (const auto &e : inputs) {
    std::cout << e.first << " appears :" << e.second << '\n';
  }

  std::string waypoints{"roygbv"};

  int distanceTraveled{};
  char currentPos{'r'};
  while (!frequency.empty()) {
  }

  // for (const auto &e : instructions) {
  //   while (true) {
  //     if (currentPos + 1 > waypoints.size() - 1) {
  //       currentPos = 0;
  //     } else {
  //       ++currentPos;
  //     }
  //     ++distanceTraveled;
  //     if (waypoints[currentPos] == e) {
  //       break;
  //     }
  //   }
  // }

  std::cout << distanceTraveled << '\n';

  return 0;
}
