// LeetCode: 283
// Move Zeroes

#include <vector>

class Solution {
public:
  void moveZeroes(std::vector<int>& nums) {
    int low = 0;
    int high = 0;

    while(high < nums.size()) {
      while(low < nums.size() && nums[low] != 0) ++low;

      high = low;

      while(high < nums.size() && nums[high] == 0) ++high;

      if(high >= nums.size()) break;

      const auto num_low  = nums[low];
      const auto num_high = nums[high];

      nums[low]  = num_high;
      nums[high] = num_low;
    }
  }
};