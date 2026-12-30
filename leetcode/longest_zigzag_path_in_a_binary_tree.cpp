// LeetCode: 1372
// Longest ZigZag Path in a Binary Tree

#include <algorithm>
#include <string>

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
  int longest = 0;

  void find_longest(TreeNode* root, std::string last, int count) {
    if(root == nullptr) return;

    longest = std::max(longest, count);

    if(last == "left") {
      find_longest(root->left, "left", 1);
      find_longest(root->right, "right", count + 1);
    }

    if(last == "right") {
      find_longest(root->right, "right", 1);
      find_longest(root->left, "left", count + 1);
    }

    if(last != "right" && last != "left") {
      find_longest(root->left, "left", 1);
      find_longest(root->right, "right", 1);
    }
  }

  int longestZigZag(TreeNode* root) {
    find_longest(root, "nan", 0);
    return longest;
  }
};