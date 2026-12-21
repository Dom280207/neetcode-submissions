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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size = 0;
        ListNode* cur = head;
        while (cur != nullptr) {
            size++;
            cur = cur->next;
        }
        ListNode* prev = nullptr;
        cur = head;
        for (int i = 0; i < size - n; i++){
            prev = cur;
            cur = cur->next;
        }
        if (prev == nullptr){
            // delete at head
            head = cur->next;
        } else {
            prev->next = cur->next;
        }
        delete cur;
        return head;
    }
};
