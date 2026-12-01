#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>


int main() {
  std::unordered_map<int,int> gizmos{0};

  int gizmo;
  while (std::cin >> gizmo) {
    gizmos[gizmo]++;
  }

  std::vector<std::pair<int,int>> ranking;
  for (auto [k, v]: gizmos) {
    ranking.push_back({k,v});
  }

  std::sort(ranking.begin(), ranking.end(),[](std::pair<int,int> a, std::pair<int,int> b){return a.second > b.second;});

  int silver = ranking[0].first * ranking[1].first * ranking[2].first;
  int gold = ranking[ranking.size() - 1].first * ranking[ranking.size() - 2].first * ranking[ranking.size() - 3].first; 
  std::cout<<"Silver: "<<silver<<"\n";
  std::cout<<"Gold: "<<gold<<"\n";
}
