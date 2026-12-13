class Solution {
public:
    int singleNumber(vector<int>& nums) {
        // How do you know if a number appeared once, you map it to a dictionary
        // How do we do it in O(1) space? Well if we XOR every number in nums x ^ x = 0
        // think about it with [3,2,3] 101 ^ 010 = 111, that XORed with 101 (111)
        int res = 0;
        for (int num : nums) {
            res ^= num;
        }
        return res;   
    };
};
