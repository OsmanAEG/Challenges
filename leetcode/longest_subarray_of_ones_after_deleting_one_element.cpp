// LeetCode: 1493
// Longest Subarray of Ones After Deleting One Element

#include <algorithm>
#include <vector>

class Solution {
public:
  int longestSubarray(std::vector<int>& nums) {
    int low = 0;
    int high = 0;

    int max_length = 0;

    bool deleted = false;
    int deleted_idx = 0;

    while(high < nums.size()) {
      if(nums[high] == 0) {
        if(deleted) low = deleted_idx + 1;

        deleted = true;
        deleted_idx = high;
        ++high;
      }

      while(high < nums.size() && nums[high] == 1) ++high;
      max_length = std::max(max_length, high - low - 1);
    }

    return max_length;
  }
};