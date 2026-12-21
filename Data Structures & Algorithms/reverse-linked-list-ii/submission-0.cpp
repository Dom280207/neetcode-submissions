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
    ListNode* reverse(ListNode* head, ListNode* end){
        if (head == nullptr || head->next == nullptr) return head;
        ListNode* prev = end;
        ListNode*cur,*next;
        cur = next = head;
        while (cur!=nullptr){
            next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        return prev;
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (head == nullptr || head->next == nullptr || left == right) return head;
        ListNode* pRight = head;
        for (int i = 0; i < right-1;i++){
            pRight = pRight->next;
        }
        ListNode* temp = pRight->next;
        pRight->next = nullptr;
        pRight = temp;
        if (left == 1){
            head = reverse(head, pRight);
        } else {
            ListNode* pLeft = head;
            ListNode* pPrev;
            for (int i = 0; i < left - 1; i++) {pPrev = pLeft;pLeft = pLeft->next;}
            pPrev->next = reverse(pLeft, pRight);
        }
        return head;
    }
};