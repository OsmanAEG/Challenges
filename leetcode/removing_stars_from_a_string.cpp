// LeetCode: 2390
// Removing Stars From a String

#include <algorithm>
#include <stack>
#include <string>

class Solution {
public:
  std::string removeStars(std::string s) {
    std::string result = "";
    std::stack<char> non_stars;

    for(const auto& c : s) {
      if(c != '*') non_stars.push(c);
      else non_stars.pop();
    }

    while(!non_stars.empty()) {
      result += non_stars.top();
      non_stars.pop();
    }

    std::reverse(result.begin(), result.end());

    return result;
  }
};