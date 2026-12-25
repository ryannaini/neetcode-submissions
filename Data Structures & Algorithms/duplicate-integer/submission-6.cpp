class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> dic;

        for (int i = 0; i < nums.size(); i++) {
            if (dic.count(nums[i])) {
                return true;
            }
            dic.insert(nums[i]);
        }
        return false;
    }
};