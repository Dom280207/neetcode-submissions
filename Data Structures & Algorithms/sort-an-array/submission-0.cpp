class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1) return nums;
        vector<int> left;
        vector<int> right;
        
        for (int i = 0; i < n; i++){
            if (i < n/2) left.push_back(nums[i]);
            else right.push_back(nums[i]);
        }
        left = sortArray(left);
        right = sortArray(right);
        int curL, curR,cur;
        cur = curL = curR = 0;
        int sizeL = left.size();
        int sizeR = right.size();
        while (curL < sizeL && curR < sizeR){
            if (left[curL] < right[curR]){
                nums[cur++] = left[curL++];
            } else {
                nums[cur++] = right[curR++];
            }
        } 
        while (curL < sizeL) nums[cur++] = left[curL++];
        while (curR < sizeR) nums[cur++] = right[curR++];
        return nums;
    }
};