// LeetCode: 236
// Lowest Common Ancestor of a Binary Tree

// Definition for a binary tree node.
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
  TreeNode* find_ancestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    if(root == nullptr) return nullptr;
    if(root == p || root == q) return root;

    TreeNode* left  = find_ancestor(root->left, p, q);
    TreeNode* right = find_ancestor(root->right, p, q);

    if(left != nullptr && right != nullptr) return root;

    if(left  != nullptr) return left;
    if(right != nullptr) return right;

    return nullptr;
  }

  TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    auto lca = find_ancestor(root, p, q);
    return lca;
  }
};