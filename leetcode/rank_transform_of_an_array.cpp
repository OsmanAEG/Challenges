// LeetCode: 1331
// Rank Transform of an Array

#include <map>
#include <vector>

class Solution {
public:
  std::vector<int> arrayRankTransform(std::vector<int>& arr) {
    std::vector<int> val_ranks_vec(arr.size(), 0);

    std::map<int, int> val_ranks_map;
    int rank = 1;

    for(const auto& num : arr) val_ranks_map[num] = 0;

    for(auto it = val_ranks_map.begin(); it != val_ranks_map.end(); ++it) {
      it->second = rank;
      ++rank;
    }

    for(int i = 0; i < arr.size(); ++i) {
      val_ranks_vec[i] = val_ranks_map[arr[i]];
    }

    return val_ranks_vec;
  }
};