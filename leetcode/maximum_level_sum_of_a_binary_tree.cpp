// LeetCode: 1161
// Maximum Level Sum of a Binary Tree

#include <climits>
#include <vector>

// Definition for a binary tree node.
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
  std::vector<int> level_sum;

  void compute_level_sum(TreeNode* root, int level) {
    if(root == nullptr) return;

    if(level_sum.size() < level) level_sum.push_back(root->val);
    else level_sum[level - 1] += root->val;

    compute_level_sum(root->left, level + 1);
    compute_level_sum(root->right, level + 1);
  }

  int maxLevelSum(TreeNode* root) {
    int max_sum = INT_MIN;
    int max_level = 0;

    compute_level_sum(root, 1);

    for(int i = 0; i < level_sum.size(); ++i) {
      if(level_sum[i] > max_sum) {
        max_sum = level_sum[i];
        max_level = i + 1;
      }
    }

    return max_level;
  }
};