#include <iostream>
#include <unordered_map>

int main() {
  std::string roygbv = "roygbv";

  int silver = 0;
  int pos = 0;

  std::string input;
  std::getline(std::cin, input);

  std::unordered_map<char, int> counts{0};

  for ( auto c : input ){
    counts[c]++;
    int i = 0;
    for (; roygbv[i] != c; ++i);
    silver += i > pos ? i - pos : 6 - pos + i;
    pos = i;
  }

  int gold = 0;
  std::string cycle = "rvbgyo";
  gold += counts['r'] * 6;
  int next_value = 5;
  for (int i = 1; i < 6; i++) {
    if (counts[cycle[i]] > 0) {
      gold += next_value;
      next_value = 5;
      gold += (counts[cycle[i]] - 1) * 6;
    } else {
      next_value -= 1;
    }
  }

  std::cout << "Silver: " << silver <<"\n";
  std::cout << "Gold: "<<gold<<"\n";
}
