// LeetCode: 2089
// Find Target Indices After Sorting Array

#include <algorithm>
#include <vector>

class Solution {
public:
  std::vector<int> targetIndices(std::vector<int>& nums, int target) {
    std::vector<int> indices;

    std::sort(nums.begin(), nums.end());

    for(int i = 0; i < nums.size(); ++i) {
      if(nums[i] == target) indices.push_back(i);
    }

    return indices;
  }
};