struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
  ListNode *removeElements(ListNode *head, int val) {
    ListNode blank = ListNode(0, head);
    ListNode *ptr = &blank;

    while (ptr->next != nullptr) {
      if (ptr->next->val == val)
        ptr->next = ptr->next->next;
      else
        ptr = ptr->next;
    }

    return blank.next;
  }
};
