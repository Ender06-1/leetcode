#pragma once

struct ListNode {
  ListNode();
  ListNode(int x);
  ListNode(int x, ListNode* next);

  int val;
  ListNode* next;
};

class Solution {
public:
  ListNode* mergeTwoLists(ListNode* list1, ListNode* list2);
};
