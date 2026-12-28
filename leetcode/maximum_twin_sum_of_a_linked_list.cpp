// LeetCode: 2130
// Maximum Twin Sum of a Linked List

#include <algorithm>
#include <vector>

// Definition for singly-linked list.
struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
  int pairSum(ListNode* head) {
    int max_sum = 0;
    std::vector<int> vals;

    while(head != nullptr) {
      vals.push_back(head->val);
      head = head->next;
    }

    int low = 0;
    int high = vals.size() - 1;

    while(low <= high) {
      const auto sum = vals[low] + vals[high];
      max_sum = std::max(max_sum, sum);
      ++low;
      --high;
    }

    return max_sum;
  }
};