// LeetCode: 328
// Odd Even Linked List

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
  ListNode* oddEvenList(ListNode* head) {
    auto odd_head = head;

    if(odd_head == nullptr) return head;

    auto even_head = head->next;

    if(even_head == nullptr) return head;

    auto first_even_head = even_head;

    while(even_head != nullptr && even_head->next != nullptr) {
      odd_head->next = even_head->next;
      odd_head = odd_head->next;

      even_head->next = odd_head->next;
      even_head = even_head->next;
    }

    odd_head->next = first_even_head;

    return head;
  }
};