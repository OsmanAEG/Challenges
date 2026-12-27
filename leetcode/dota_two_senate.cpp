// LeetCode: 649
// Dota 2 Senate

#include <queue>
#include <string>

class Solution {
public:
  std::string predictPartyVictory(std::string senate) {
    const int n = senate.size();

    std::queue<int> radiant;
    std::queue<int> dire;

    for(int i = 0; i < n; ++i) {
      const auto c = senate[i];

      if(c == 'R') radiant.push(i);
      else dire.push(i);
    }

    while(!radiant.empty() && !dire.empty()) {
      int r = radiant.front();
      int d = dire.front();

      radiant.pop();
      dire.pop();

      if(r < d) radiant.push(r + n);
      else dire.push(d + n);
    }

    if(radiant.empty()) return "Dire";

    return "Radiant";
  }
};