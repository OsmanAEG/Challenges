// LeetCode: 1658
// Minimum Operations to Reduce X to Zero

#include <algorithm>
#include <climits>
#include <vector>

class Solution {
public:
  int min = INT_MAX;

  void find_min(std::vector<int> nums, int x, int count) {
    if(x < 0) return;

    if(x == 0) {
      min = std::min(count, min);
      return;
    }

    if(count >= min) return;

    const auto n = nums.size();
    if(n == 0) return;

    auto nums_left  = nums;
    auto nums_right = nums;

    const auto min_left  = nums_left[0];
    const auto min_right = nums_right[n - 1];

    nums_left.erase(nums_left.begin());
    nums_right.pop_back();

    find_min(nums_left, x - min_left, count + 1);
    find_min(nums_right, x - min_right, count + 1);
  }

  int minOperations(std::vector<int>& nums, int x) {
    find_min(nums, x, 0);

    if(min == INT_MAX) return -1;
    return min;
  }
};