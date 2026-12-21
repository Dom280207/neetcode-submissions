class Solution {
public:
    int calPoints(vector<string>& operations) {
        int turn = operations.size();
        int sum = 0;
        int prev1 = 0;
        int prev2 = 0;
        stack<int> S;

        for (int i = 0; i < turn; i++){
            if (operations[i] == "+"){
                prev1 = S.top();
                S.pop();
                prev2 = S.top();
                S.push(prev1);
                S.push(prev1 + prev2);
            } else if (operations[i] == "D"){
                S.push(2*S.top());
            } else if (operations[i] == "C"){
                S.pop();
            } else S.push(stoi(operations[i]));
        }
        while (!S.empty()){
            sum+=S.top();
            S.pop();
        }
        return sum;
    }
};