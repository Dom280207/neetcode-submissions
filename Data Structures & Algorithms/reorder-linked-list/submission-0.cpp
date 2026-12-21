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
    ListNode* halveList(ListNode* &head){
        ListNode*fast,*slow;
        fast = head->next;
        slow = head;
        while (fast != nullptr && fast->next != nullptr){
            fast = fast->next->next;
            slow = slow->next;
        }
        fast = slow->next;
        slow->next = nullptr;
        return fast;
    }
    void reverseList(ListNode*&head){
        if (head == nullptr || head->next == nullptr) return;
        ListNode* prev = nullptr;
        ListNode* next,*cur;
        next = cur = head;
        while (cur!=nullptr) {
            next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        head = prev;
    }
    void reorderList(ListNode* &head) {
        if (head == nullptr || head->next == nullptr) return;
        ListNode* l1 = head;
        ListNode* l2 = halveList(head);
        reverseList(l2);
        ListNode* cur = l1;
        ListNode* next;
        while (cur!= nullptr && l2!= nullptr) {
            next = cur->next;
            cur->next = l2;
            l2 = l2->next;
            cur = cur->next;
            cur = cur->next = next;
        }
        head = l1;
    }
};
