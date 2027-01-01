// LeetCode: 700
// Search in a Binary Search Tree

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
  TreeNode* result = nullptr;

  void find_node(TreeNode* root, int val) {
    if(root == nullptr) return;
    if(result != nullptr) return;

    if(root->val == val) result = root;

    find_node(root->left, val);
    find_node(root->right, val);
  }

  TreeNode* searchBST(TreeNode* root, int val) {
    find_node(root, val);
    return result;
  }
};