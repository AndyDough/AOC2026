#include <algorithm>
#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>

int main() {
  std::ifstream file("input.txt");
  if (!file.is_open()) {
    std::cerr << "File was not opened\n";
  }
  int x;
  std::unordered_map<int, int> idAppearence;
  int top1, top2, top3;
  while (file >> x) {
    idAppearence[x] += 1;
  }

  std::vector<std::pair<int, int>> vIdAppearence;
  for (const auto &e : idAppearence) {
    vIdAppearence.push_back(e);
  }

  // std::ranges::sort(vIdAppearence,
  //                   [](auto &e1, auto &e2) { return e1.second < e2.second;
  //                   });

  std::ranges::sort(vIdAppearence, std::ranges::greater(),
                    [](const auto &e) { return e.second; });

  for (const auto &e : vIdAppearence) {
    std::cout << e.first << ' ' << e.second << '\n';
  }

  // std::sort(vIdAppearence.begin()->second, vIdAppearence.end()->second,
  //           std::greater<int>());

  int answer{vIdAppearence[0].first * vIdAppearence[1].first *
             vIdAppearence[2].first};
  std::cout << answer << '\n';

  return 0;
}
