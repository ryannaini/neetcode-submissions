class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = s.size() - 1;

        while (l <= r) {

            while (!(std::isalnum(s[l]))) {
                l += 1;
            }

            while (!(std::isalnum(s[r]))) {
                r -= 1;
            }
            char left_char = tolower(s[l]);
            char right_char = tolower(s[r]);

            if (l > r) {
                break;
            }

            if (left_char != right_char) {
                return false;
            }

            l += 1;
            r -= 1;
        }
        return true;
    }
};
