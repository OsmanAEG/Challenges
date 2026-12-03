// LeetCode: 3727
// Maximum Alternating Sum of Squares

#include <algorithm>
#include <vector>

class Solution {
public:
  long long maxAlternatingSum(std::vector<int>& nums) {
    for(int i = 0; i < nums.size(); ++i) {
      nums[i] = nums[i]*nums[i];
    }

    std::sort(nums.begin(), nums.end());

    long long sum = 0;

    int low = 0;
    int high = nums.size() - 1;

    while(low < high) {
      sum += nums[high];
      sum -= nums[low];

      --high;
      ++low;
    }

    if(low == high) sum += nums[high];

    return sum;
  }
};