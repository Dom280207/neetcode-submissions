class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int size = heights.size();
        stack<pair<int,int>> S; // start index, height
        int maxA = 0;
        for (int i = 0; i < size; i++){
            int start = i;
            while (!S.empty() && S.top().second > heights[i]){
                start = S.top().first;
                maxA = max(maxA, (i-S.top().first)*S.top().second);
                S.pop();
            }
            S.push(make_pair(start, heights[i]));
        }
        while (!S.empty()){
            maxA = max(maxA, (size-S.top().first)*S.top().second);
            S.pop();
        } 
        return maxA;
    }
};