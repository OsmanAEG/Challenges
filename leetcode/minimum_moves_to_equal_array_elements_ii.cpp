// LeetCode: 462
// Minimum Moves to Equal Array Elements II

#include <algorithm>
#include <climits>
#include <vector>

class Solution {
public:
  using Int_T = long long;

  int minMoves2(std::vector<int>& nums) {
    Int_T min = LLONG_MAX;

    for(int i = 0; i < nums.size(); ++i) {
      Int_T num_moves = 0;

      for(int j = 0; j < nums.size(); ++j) {
        num_moves += std::abs(nums[i] - nums[j]);
      }

      min = std::min(min, num_moves);
    }

    return min;
  }
};