// LeetCode: 334
// Increasing Triplet Subsequence

#include <climits>
#include <vector>

class Solution {
public:
  bool increasingTriplet(std::vector<int>& nums) {
    int first  = INT_MAX;
    int second = INT_MAX;

    for(const auto& num : nums) {
      if(num <= first) first = num;
      else if(num <= second) second = num;
      else return true;
    }

    return false;
  }
};