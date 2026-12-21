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
    ListNode* getNewNode(int data){
        ListNode* temp = new ListNode;
        temp->val = data;
        temp->next = nullptr;
        return temp;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* result, *cur;
        result = cur = nullptr;
        int remainder = 0;
        int val1 = 0;
        int val2 = 0;
        while (l1 != nullptr || l2 != nullptr){
            if (l1 == nullptr) val1 = 0;
            else {val1 = l1->val;l1=l1->next;}
            if (l2 == nullptr) val2 = 0;
            else {val2 = l2->val;l2=l2->next;}
            ListNode* temp = getNewNode((val1+val2+remainder)%10);
            remainder = (val1+val2+remainder)/10;
            if (result == nullptr){
                result = temp;
                cur = temp;
            } else {
                cur = cur->next = temp;
            }
        }
        if (remainder != 0){
            cur = cur->next = getNewNode(remainder);
        }
        return result;
    }
};