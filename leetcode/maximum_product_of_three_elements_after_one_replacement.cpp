// LeetCode: 3732
// Maximum Product of Three Elements After One Replacement

#include <algorithm>
#include <vector>

class Solution {
public:
  long long maxProduct(std::vector<int>& nums) {
    for(auto& num : nums) num = std::abs(num);
    std::sort(nums.rbegin(), nums.rend());

    return static_cast<long long>(nums[0])
           *static_cast<long long>(nums[1])
           *static_cast<long long>(1E5);
  }
};