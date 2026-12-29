// LeetCode: 437
// Path Sum III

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
  using Int_T = long long;

  Int_T target = 0;
  Int_T num_valid = 0;

  void compute_sum(TreeNode* root, Int_T current_sum) {
    if(root == nullptr) return;

    current_sum += root->val;

    if(current_sum == target) ++num_valid;

    compute_sum(root->left, current_sum);
    compute_sum(root->right, current_sum);
  }

  void dfs(TreeNode* root) {
    if(root == nullptr) return;

    compute_sum(root, 0);

    dfs(root->left);
    dfs(root->right);
  }

  int pathSum(TreeNode* root, Int_T targetSum) {
    target = targetSum;
    num_valid = 0;

    dfs(root);

    return num_valid;
  }
};