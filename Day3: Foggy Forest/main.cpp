#include <fstream>
#include <iostream>
#include <vector>

// 2d Array problem

bool isAWall(int x, int y, std::vector<std::string> &array2D) {
  if (x == 0 || x == array2D[y].size() - 1) {
    return true;
  } else if (y == 0 || y == array2D.size() - 1) {
    return true;
  }
  return false;
}

int main() {
  std::ifstream file("input.txt");
  if (!file.is_open()) {
    std::cerr << "File was not opened\n";
    return 1;
  }

  std::vector<std::string> inputs;
  std::string x{""};
  while (file >> x) {
    inputs.push_back(x);
  }

  for (auto y{0uz}; y < inputs.size(); ++y) {
    for (auto x{0uz}; x < inputs[y].size(); ++x) {
      std::vector<int> columnsTrees; // all the 
      if (inputs[y][x] == '#') {
        columnsTrees.push_back(x);
      }
    }
  }

  // Test print
  // for (const auto &row : hasATree) {
  //   std::cout << row.first << ':';
  //   for (const auto &col : row.second) {
  //     std::cout << col << ',';
  //   }
  // }

  return 0;
}
