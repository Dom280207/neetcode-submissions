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
    ListNode* merge2Lists(ListNode* h1, ListNode* h2){
        ListNode dummy(0);
        ListNode* cur=&dummy;
        while (h1 != nullptr && h2 != nullptr){
            if (h1->val < h2->val){
                cur = cur->next = h1;
                h1 = h1->next;
            } else {
                cur = cur->next = h2;
                h2 = h2->next;
            }
        }
        if (h1 != nullptr) cur->next = h1;
        if (h2 != nullptr) cur->next = h2;
        return dummy.next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        if (n == 0) return nullptr;
        else if (n == 1) return lists[0];
        bool isFirst = true;
        lists.push_back(nullptr);
        while (n != 1){
            if (n % 2==1) {
                lists[n++] = nullptr;
            }
            for (int i = 0; i <n/2; i++){
                lists[i] = merge2Lists(lists[2*i], lists[2*i+1]);
            }
            n = n/2;
        }
        return lists[0];
    }
};