#include <iostream>
#include <print>
#include <vector>

auto count_squares(const auto& forest, const int y, const int x) {
  int count = 0;
  for (int i = y+1; i < forest.size(); i++) {
    if (forest[i][x] != '#') continue;

    if ((x+(i-y) >= forest[0].size()) 
        || forest[i][x+(i-y)] != '#') continue;

    if ((x+(i-y) >= forest[0].size()) 
        || forest[y][x+(i-y)] != '#') continue;

    count++;
  }

  return count;
}

auto count_squares_gold(const auto& forest, const int y, const int x) {
  int count = 0;

  for (int i = y+1; i < forest.size(); i++) {
    for (int j = x - 1; j >= 0; --j) {
      if (forest[i][j] != '#') continue;

      int y_dist = i - y;
      int x_dist = x - j;

      if (j + y_dist >= forest[0].size() 
          || i + x_dist >= forest.size() 
          || forest[i + x_dist][j + y_dist] != '#') 
        continue;

      if (y + x_dist >= forest.size() 
          || x + y_dist >= forest[0].size() 
          || forest[y + x_dist][x + y_dist ] != '#') 
        continue;

      count++;
    }
  }

  return count;
}

auto main() -> int {
  std::vector<std::string> forest;

  std::string temp;
  while (std::getline(std::cin,temp)) {
    forest.push_back(temp);
  }

  int silver = 0;
  int gold = 0;
  for (int y = 0; y < forest.size(); ++y) {
    for (int x = 0; x < forest[0].size(); ++x) {
      if (forest[y][x] == '#') {
        silver += count_squares(forest,y,x);
        gold += count_squares_gold(forest,y,x);
      }
    }
  }

  std::println("Silver: {}", silver);
  std::println("Gold: {}", gold + silver);
}
