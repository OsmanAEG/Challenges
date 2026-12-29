// LeetCode: 872
// Lead-Similar Trees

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
  void find_leafs(TreeNode* root, std::vector<int>& leaf_seq) {
    if(root == nullptr) return;

    if(root->left == nullptr && root->right == nullptr) {
      leaf_seq.push_back(root->val);
    }

    find_leafs(root->left, leaf_seq);
    find_leafs(root->right, leaf_seq);
  }

  bool leafSimilar(TreeNode* root1, TreeNode* root2) {
    std::vector<int> leaf_seq_1;
    std::vector<int> leaf_seq_2;

    find_leafs(root1, leaf_seq_1);
    find_leafs(root2, leaf_seq_2);

    if(leaf_seq_1 == leaf_seq_2) return true;
    return false;
  }
};