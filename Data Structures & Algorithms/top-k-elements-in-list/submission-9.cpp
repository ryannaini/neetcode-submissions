class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<vector<int>> buckets(nums.size() + 1); // 0 -> nums.size()
        std::unordered_map<int, int> count;

        for (int x : nums) {
            count[x] += 1;
        }

        for (const pair<int, int>& entry : count) {
            buckets[entry.second].push_back(entry.first);
        }

        vector<int> res;

        for (int i = (buckets.size() - 1); i > 0; i--) {
            for (int num : buckets[i]) {
                res.push_back(num);
                if (res.size() == k) return res;
            }
        }
    return {};
    }        
};
