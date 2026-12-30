class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (string s : tokens) {
            if (s != "*" && s != "+" && s != "/" && s != "-") {
                int integer = stoi(s);
                st.push(integer);
            }
            else {
                int first_operand = st.top();
                st.pop();

                int second_operand = st.top();
                st.pop();

                if (s == "*") {
                    st.push(first_operand * second_operand);
                }

                else if (s == "/") {
                    cout << second_operand << " / " << first_operand << endl;
                    int res = second_operand / first_operand;
                    st.push(res);
                }

                else if (s == "-") {
                    st.push(second_operand - first_operand);
                }

                else {
                    st.push(second_operand + first_operand);
                }
            }
        }
        return st.top();
    }
};
