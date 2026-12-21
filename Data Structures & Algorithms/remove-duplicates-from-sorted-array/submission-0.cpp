class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int k = 0;
        for (int i = 0; i < n; i++){
            nums[k++] = nums[i];
            while (i < n && nums[i] == nums[k-1]) i++;
            i--;
        }
        return k;
    }
};