class MinStack {
public:
    MinStack() {
    }
    
    void push(int val) {
        st.push(val);
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        min = st.top();
        stack<int> temp = st;

        while (!temp.empty()) {
            if (min > temp.top()) {
                min = temp.top();
            }
            temp.pop();
        }
        return min;
    }
private:
    int min;
    stack<int> st;
};
