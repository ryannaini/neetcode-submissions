class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        std::unordered_map<int, int> mp;
        std::unordered_map<int, int> prev_mp;

        vector<int> fast(speed.size());

        for (int i = 0; i < position.size(); i++) {
            prev_mp[position[i]] = i;
        }

        sort(position.begin(), position.end());

        for (int i = 0; i < position.size(); i++) {
            mp[position[i]] = i;
        }


        for (auto& [key, value] : mp) {
            fast[mp[key]] = speed[prev_mp[key]];
        }

        stack<pair<int, int>> st;
        for (int i = position.size() - 1; i >= 0; i--) {
            if (st.empty()) {
                st.push({position[i], i});
            }

            else {
                double time = (double)(target - position[i]) / fast[i];
                double time_st = (double)(target - st.top().first) / fast[st.top().second];
                // If the 10 - 4 / 2 <= 10 - 7 / 1 then do not add it to the stack and move on 
                if (time > time_st) {
                    st.push({position[i], i});
                }
            }
        }

        int count = 0;
        while (!st.empty()) {
            count++;
            st.pop();
        }

        return count;
    }
};
