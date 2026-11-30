// LeetCode: 1658
// Minimum Operations to Reduce X to Zero

#include <algorithm>
#include <climits>
#include <vector>

class Solution {
public:
  int minOperations(std::vector<int>& nums, int x) {
    int min = INT_MAX;
    int total = 0;

    for(const auto& num : nums) total += num;

    const int target = total - x;
    const int n = nums.size();

    if(target < 0) return -1;
    if(target == 0) return n;

    int low = 0;
    int sum = 0;

    for(int high = 0; high < n; ++high) {
      sum += nums[high];

      while(sum > target) {
        sum -= nums[low];
        ++low;
      }

      if(sum == target) {
        min = std::min(min, n - (high - low + 1));
      }
    }

    if(min == INT_MAX) return -1;
    return min;
  }
};