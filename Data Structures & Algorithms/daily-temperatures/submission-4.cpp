class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size(), 0);

        stack<pair<int,int>> st;

        for (int i = 0; i < temperatures.size(); i++) {
            if (st.empty()) {
                st.push({temperatures[i], i});
            }

            else {
                if (temperatures[i] > st.top().first) {
                    while ((!st.empty()) && st.top().first < temperatures[i]) {
                        int temperature = st.top().first;
                        int index = st.top().second;
                        st.pop();
                        res[index] = i - index;
                    }
                }
                st.push({temperatures[i], i});
            }
        }
        return res;
    }
};
