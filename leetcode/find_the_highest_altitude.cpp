// LeetCode: 1732
// Find the Highest Altitude

#include <algorithm>
#include <vector>

class Solution {
public:
  int largestAltitude(std::vector<int>& gain) {
    const auto n = gain.size();
    std::vector<int> altitudes(n + 1, 0);

    for(int i = 0; i < n; ++i) {
      altitudes[i + 1] = altitudes[i] + gain[i];
    }

    return *std::max_element(altitudes.begin(), altitudes.end());
  }
};