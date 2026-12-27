// LeetCode: 2095
// Delete the Middle Node of a Linked List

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
  ListNode* deleteMiddle(ListNode* head) {
    if(head == nullptr || head->next == nullptr) return nullptr;

    int n = 0;

    auto path = head;

    while(path != nullptr) {
      ++n;
      path = path->next;
    }

    auto prev_head = head;
    auto next_head = head;
    path = head;

    for(int i = 0; i < n/2; ++i) {
      prev_head = path;
      path = path->next;
      next_head = path->next;
    }

    prev_head->next = next_head;

    return head;
  }
};