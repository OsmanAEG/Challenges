// LeetCode: 3738
// Longest Non-Decreasing Subaaray After Replacing at Most One Element

#include <algorithm>
#include <vector>

class Solution {
public:
  int longestSubarray(std::vector<int>& nums) {
    const int n = nums.size();

    std::vector<bool> replaced(n, false);
    bool have_replaced = false;

    int result = 0;

    int low  = 0;
    int high = 0;

    while(high < n) {
      while(high + 1 < n && nums[high + 1] >= nums[high]) ++high;

      result = std::max(result, high - low + 1);

      if(high + 1 >= n) break;

      const int idx = high;
      ++high;

      while(high + 1 < n && nums[high + 1] >= nums[high]) ++high;

      if(idx == low || nums[idx - 1] <= nums[idx + 1]) replaced[idx] = true;
      else if(idx + 1 == high || nums[idx] <= nums[idx + 2]) replaced[idx + 1] = true;

      have_replaced = replaced[idx] || replaced[idx + 1];

      if(have_replaced) {
        result = std::max(result, high - low + 1);
      } else {
        const int left  = idx - low + 1;
        const int right = high - idx;

        result = std::max(result, std::max(left, right) + 1);
      }

      replaced[idx]     = false;
      replaced[idx + 1] = false;
      have_replaced     = false;

      low  = idx + 1;
      high = low;
    }

    return result;
  }
};