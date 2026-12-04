#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

int main() {
  std::ifstream file("input.txt");
  if (!file.is_open()) {
    std::cerr << "File was not opened\n";
    return 1;
  }

  std::string instructions;
  file >> instructions;

  std::unordered_map<char, int> frequency;
  for (const auto &e : instructions) {
    frequency[e] += 1;
  }

  std::vector<std::pair<char, int>> inputs{frequency.begin(), frequency.end()};

  // for (const auto &e : inputs) {
  //   std::cout << e.first << " appears :" << e.second << '\n';
  // }

  std::string waypoints{"roygbv"};
  std::string validPattern{"rvbgyo"};

  std::vector<int> position(26, -1);

  for (auto i{0uz}; i < validPattern.length(); ++i) {
    if (position[validPattern[i] - 'a'] == -1)
      position[validPattern[i] - 'a'] = i;
  }

  std::sort(inputs.begin(), inputs.end(), [&position](auto &e1, auto &e2) {
    return position[e1.first - 'a'] < position[e2.first - 'a'];
  });

  int distanceTraveled{};
  std::size_t currentChar{0};

  for (const auto &e : inputs) {
    int count{0};
    int distance{6};
    while (validPattern[currentChar] != e.first) {
      ++currentChar;
      --distance;
    }
    distanceTraveled += (distance + ((e.second - 1) * 6));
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
