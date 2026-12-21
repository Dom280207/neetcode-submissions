/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        // in my last approach for o(1) space, it may be very costly when
        // you need to run up to 10^4 loops to check whether there is a cycle
        // we try another method
        ListNode*slow,*fast;
        slow = fast = head;
        while (fast!=nullptr){
            fast = fast->next;
            if (fast == nullptr) return false;
            fast = fast->next;
            if (slow == fast) return true;
            slow = slow->next;
        }
        return false;
    }
    // thanks for watching
};
