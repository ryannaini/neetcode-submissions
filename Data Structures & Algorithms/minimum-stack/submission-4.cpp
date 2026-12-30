class MinStack {
private: 
    stack<int> st;
    stack<int> minimum;
public:
    MinStack() {
    }
    
    void push(int val) {
        if (st.empty()) {
            minimum.push(val);
        }
        else {
            if (val <= minimum.top()) {
                minimum.push(val);
            }
        }
        st.push(val);
    }
    
    void pop() {
        if (minimum.top() == st.top()) {
            minimum.pop();
        }

        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minimum.top();
    }
};
