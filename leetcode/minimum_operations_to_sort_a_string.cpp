// LeetCode: 3863
// Minimum Operations to Sort a String

#include <algorithm>
#include <string>

class Solution {
public:
  int minOperations(std::string s) {
    const auto n = s.size();

    if(std::is_sorted(s.begin(), s.end())) return 0;

    if(n == 2) return -1;

    const auto min = *std::min_element(s.begin(), s.end());
    const auto max = *std::max_element(s.begin(), s.end());

    if(s[0] == min || s[n - 1] == max) return 1;

    for(int i = 1; i < n - 1; ++i) {
      if(s[i] == min || s[i] == max) {
        return 2;
      }
    }

    return 3;
  }
};