class Solution {
public:
    int search(vector<int>& nums, int target) {
        int tail = nums.size() - 1;
        int head = 0;
        while (head <= tail){
            int middle = tail + (head-tail)/2;
            if (nums[middle] == target) return middle;
            if (nums[middle] > target) tail = middle-1;
            else if (nums[middle] < target) head = middle + 1;
        }
        // thanks for watching
        return -1;
    }
};