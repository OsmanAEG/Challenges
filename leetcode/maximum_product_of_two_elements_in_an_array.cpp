// LeetCode: 1464
// Maximum Product of Two Elements in an Array

#include <algorithm>
#include <vector>

class Solution {
public:
  int maxProduct(std::vector<int>& nums) {
    std::sort(nums.begin(), nums.end());
    return (nums[nums.size() - 1] - 1)*(nums[nums.size() - 2] - 1);
  }
};