// LeetCode: 2091
// Removing Minimum and Maximum From Array

#include <algorithm>
#include <vector>

class Solution {
public:
  struct Value {
    int val;
    int idx;

    auto operator<=>(const Value&) const = default;
  };

  int minimumDeletions(std::vector<int>& nums) {
    int result = 0;

    const auto n = nums.size();
    std::vector<Value> vals;

    for(int i = 0; i < n; ++i) {
      vals.push_back({nums[i], i});
    }

    std::sort(vals.begin(), vals.end());

    const auto min = vals[0];
    const auto max = vals[n - 1];

    const int min_front = min.idx + 1;
    const int max_front = max.idx + 1;

    const int min_back = n - min.idx;
    const int max_back = n - max.idx;

    // both front
    const int result_both_front = std::max(min_front, max_front);

    // both back
    const int result_both_back = std::max(min_back, max_back);

    // diff
    int diff_front_back = 0;

    if(min.idx > max.idx) {
      diff_front_back = min_back + max_front;
    } else {
      diff_front_back = min_front + max_back;
    }

    result = std::min(result_both_front, result_both_back);
    result = std::min(result, diff_front_back);

    return result;
  }
};