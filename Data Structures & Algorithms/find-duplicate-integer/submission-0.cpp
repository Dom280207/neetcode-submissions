class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int head = 0;
        int fast, slow;
        fast = slow = head;
        while (true){
            fast = nums[nums[fast]];
            slow = nums[slow];
            if (fast == slow) break;
        }
        while (fast != head){
            fast = nums[fast];
            head = nums[head];
        }
        return fast;
    }
};
