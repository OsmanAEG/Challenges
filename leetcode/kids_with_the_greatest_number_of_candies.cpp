// LeetCode: 1431
// Kids With the Greatest Number of Candies

#include <algorithm>
#include <climits>
#include <vector>

class Solution {
public:
  std::vector<bool> kidsWithCandies(std::vector<int>& candies, int extraCandies) {
    std::vector<bool> result(candies.size(), false);

    int max = INT_MIN;

    for(const auto& c : candies) max = std::max(max, c);

    for(int i = 0; i < candies.size(); ++i) {
      if(candies[i] + extraCandies >= max) result[i] = true;
    }

    return result;
  }
};