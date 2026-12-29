class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) {
            return false;
        }
        sort(nums.begin(), nums.end());


        int i = 0, streak = 0, res = 0, curr = 0;

        while (i < nums.size()) {
             if (curr != nums[i]) {
                streak = 0;
                curr = nums[i];
             }

            while (i < nums.size() && curr == nums[i]) {
                i++;
            }

            streak++;
            curr++;
            res = std::max(res, streak);
        }

    return res;


    }
};
