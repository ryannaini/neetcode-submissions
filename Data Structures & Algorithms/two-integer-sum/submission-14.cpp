class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> appear;

        for (int i = 0; i < nums.size(); i++) {

            int difference = target - nums[i];

            if (appear.contains(difference)) {
                return {appear[difference], i};
            }

            else {
                appear[nums[i]] = i;
            }
        }

        return {};
    }
};
