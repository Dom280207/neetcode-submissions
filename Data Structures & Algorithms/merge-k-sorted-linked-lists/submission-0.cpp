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
    ListNode* merge2Lists(ListNode*& l1, ListNode*& l2){
        ListNode* head = nullptr, *cur = nullptr;
        ListNode* cur1 = l1;
        ListNode* cur2 = l2;
        while (cur1 && cur2){
            if (cur1->val < cur2->val){
                if (head == nullptr){
                    head = cur1;
                    cur = cur1; 
                } else {
                    cur = cur->next = cur1;
                }
                cur1 = cur1->next;
            } else {
                if (head == nullptr){
                    head = cur2;
                    cur = cur2; 
                } else {
                    cur = cur->next = cur2;
                }
                cur2 = cur2->next;
            }
        }
        if (cur1) {
            if (!head) return cur1;
            cur->next = cur1;
        }
        if (cur2) {
            if (!head) return cur2;
            cur->next = cur2;
        }
        return head;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int size = lists.size();
        if (size == 0) return nullptr;
        // size--;
        // ListNode* head = nullptr;
        int slow = 0, fast = 0;
        while (size > 1){
            if (size%2!=0) {lists.push_back(nullptr);size++;}
            slow = 0;
            fast = 0;
            while (fast + 1 < size){
                lists[slow++] = merge2Lists(lists[fast], lists[fast+1]);
                fast+=2;
            }
            size = slow;
            lists.resize(size);
        }
        return lists[0];
    }
};