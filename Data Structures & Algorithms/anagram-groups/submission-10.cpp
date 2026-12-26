class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> dictionary;
        for (string str : strs) {
            string sorted_string = str;

            std::sort(sorted_string.begin(), sorted_string.end()); 

            if (dictionary.contains(sorted_string)) {
                dictionary[sorted_string].push_back(str);
            }

            else {
                dictionary[sorted_string] = {str};
            }
        }

        vector<vector<string>> res;

        for (const auto& [key, val] : dictionary) {
            res.push_back(val);
        }

        return res;
    }
};
