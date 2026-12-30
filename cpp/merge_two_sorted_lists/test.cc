#include <criterion/criterion.h>
#include <criterion/new/assert.h>
#include <vector>

#include "solution.hh"

ListNode* vecToList(const std::vector<int>& v) {
  if (v.size() == 0)
    return nullptr;

  std::vector<int> newV{v.begin() + 1, v.end()};
  ListNode* l = vecToList(newV);

  return new ListNode{v[0], l};
}

std::vector<int> listToVec(ListNode* l) {
  std::vector<int> res{};

  while (l != nullptr) {
    res.push_back(l->val);
    l = l->next;
  }

  return res;
}

Test(Example, 1) {
  Solution solution;

  ListNode* list1 = vecToList({1, 2, 4});
  ListNode* list2 = vecToList({1, 3, 4});

  ListNode* res = solution.mergeTwoLists(list1, list2);
  std::vector<int> expected{1, 1, 2, 3, 4, 4};

  cr_assert(listToVec(res) == expected);
}

Test(Example, 2) {
  Solution solution;

  ListNode* list1 = vecToList({});
  ListNode* list2 = vecToList({});

  ListNode* res = solution.mergeTwoLists(list1, list2);
  std::vector<int> expected{};

  cr_assert(listToVec(res) == expected);
}

Test(Example, 3) {
  Solution solution;

  ListNode* list1 = vecToList({});
  ListNode* list2 = vecToList({0});

  ListNode* res = solution.mergeTwoLists(list1, list2);
  std::vector<int> expected{0};

  cr_assert(listToVec(res) == expected);
}
