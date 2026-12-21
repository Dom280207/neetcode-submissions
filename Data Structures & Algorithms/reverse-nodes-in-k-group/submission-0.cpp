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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (head == nullptr || head->next == nullptr) return head;
        int count = 1;
        ListNode* nextList;
        ListNode* end = head;
        while (count < k && end->next!= nullptr){
            count++;
            end = end->next;
        }
        if (count < k) return head;
        nextList = end->next;
        end->next = nullptr;
        ListNode* next,*cur;
        next = cur = head;
        ListNode* prev = reverseKGroup(nextList, k);
        while (cur != nullptr){
            next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        return prev;
    }
};