// LeetCode: 2215
// Find the Difference of Two Arrays

#include <set>
#include <vector>

class Solution {
public:
  std::vector<std::vector<int>> findDifference(std::vector<int>& nums1, std::vector<int>& nums2) {
    std::vector<int> answer_0;
    std::vector<int> answer_1;

    std::set<int> nums1_set;
    std::set<int> nums2_set;

    for(const auto& num : nums1) nums1_set.insert(num);
    for(const auto& num : nums2) nums2_set.insert(num);

    for(const auto& num : nums1) {
      if(nums2_set.find(num) == nums2_set.end()) {
        answer_0.push_back(num);
        nums2_set.insert(num);
      }
    }

    for(const auto& num : nums2) {
      if(nums1_set.find(num) == nums1_set.end()) {
        answer_1.push_back(num);
        nums1_set.insert(num);
      }
    }

    return {answer_0, answer_1};
  }
};