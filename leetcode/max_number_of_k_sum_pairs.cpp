// LeetCode: 1679
// Max Number of K-Sum Pairs

#include <unordered_map>
#include <vector>

class Solution {
public:
  int maxOperations(std::vector<int>& nums, int k) {
    int result = 0;

    std::unordered_map<int, int> num_count;

    for(const auto& num : nums) {
      const auto diff = k - num;

      if(num_count[diff] > 0) {
        --num_count[diff];
        ++result;
      } else {
        ++num_count[num];
      }
    }

    return result;
  }
};