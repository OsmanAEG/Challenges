// LeetCode: 724
// Find Pivot Index

#include <algorithm>
#include <vector>

class Solution {
public:
  int pivotIndex(std::vector<int>& nums) {
    const auto n = nums.size();

    std::vector<int> left_sum(n, 0);
    std::vector<int> right_sum(n, 0);

    for(int i = 1; i < n; ++i) left_sum[i] = nums[i-1] + left_sum[i-1];

    std::reverse(nums.begin(), nums.end());

    for(int i = 1; i < n; ++i) right_sum[i] = nums[i-1] + right_sum[i-1];

    std::reverse(right_sum.begin(), right_sum.end());

    for(int i = 0; i < n; ++i) if(left_sum[i] == right_sum[i]) return i;

    return -1;
  }
};