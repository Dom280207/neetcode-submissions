class MinStack {
public:
    struct ListNode{
        int val;
        ListNode* next;
    };
    ListNode* head;
    stack<int> Min;
    MinStack() {
        head = nullptr;
    }
    
    void push(int value) {
        ListNode* temp = new ListNode;
        temp->val = value;
        temp->next = head;
        head = temp;
        if (Min.empty() || Min.top() >= value) Min.push(value);
    }
    
    void pop() {
        if (head->val == Min.top()) Min.pop();
        ListNode* temp = head;
        head = head->next;
        delete temp;
    }
    
    int top() {
        return head->val;
    }
    
    int getMin() {
        return Min.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */