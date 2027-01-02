// LeetCode: 450
// Delete Node in a BST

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
  TreeNode* node_to_delete = nullptr;
  TreeNode* parent         = nullptr;
  TreeNode* left_child     = nullptr;
  TreeNode* right_child    = nullptr;

  int delete_key;

  void find_delete_node(TreeNode* root, TreeNode* curr_parent = nullptr) {

    if(root == nullptr) return;
    if(node_to_delete != nullptr) return;

    if(root->val == delete_key) {
      node_to_delete = root;
      parent         = curr_parent;
      left_child     = root->left;
      right_child    = root->right;

      return;
    }

    find_delete_node(root->left, root);
    find_delete_node(root->right, root);
  }

  TreeNode* delete_node(TreeNode* parent, TreeNode* root) {
    TreeNode* replacement = nullptr;

    if(left_child == nullptr && right_child == nullptr) {
      replacement = nullptr;
    } else if(left_child == nullptr) {
      replacement = right_child;
    } else if(right_child == nullptr) {
        replacement = left_child;
    } else {
      TreeNode* smallest = right_child;

      while(smallest->left != nullptr) smallest = smallest->left;

      smallest->left = left_child;
      replacement    = right_child;
    }

    if(parent != nullptr) {
      if(parent->left == root) parent->left = replacement;
      else parent->right = replacement;
    }

    delete root;
    node_to_delete = nullptr;

    return replacement;
  }

  TreeNode* deleteNode(TreeNode* root, int key) {
    delete_key = key;

    find_delete_node(root);

    if(node_to_delete == nullptr) return root;

    TreeNode* replacement = delete_node(parent, node_to_delete);

    if(parent == nullptr) root = replacement;

    return root;
  }
};