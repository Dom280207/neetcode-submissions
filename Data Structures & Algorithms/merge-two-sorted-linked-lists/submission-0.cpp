/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode*cur1 = nullptr, *cur2 = nullptr;
        if (list1 == nullptr) return list2;
        if (list2 == nullptr) return list1;
        int n;
        if (list1->val <= list2->val){
            n = 1;
            cur1 = list1;
            cur2 = list2;
        }else{
            n = 2;
            cur1 = list2;
            cur2 = list1;
        }
        while (cur1->next != nullptr &&cur2 != nullptr){
            if (cur2->val >= cur1->val && cur2->val <= cur1->next->val){
                ListNode* temp = cur2->next;
                cur2->next = cur1->next;
                cur1->next = cur2;
                cur2 = temp;
            }
            cur1 = cur1->next;
        }
        if (cur1->next == nullptr) cur1->next = cur2;
       if (n == 1) return list1;
       return list2;
    }
};