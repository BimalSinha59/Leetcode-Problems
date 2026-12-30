class Solution {
public:
    pair<int, int> expandFromCenter(int left, int right, string& s) {
        while (left >= 0 && right < s.size() && s[left] == s[right]) {
            left--;
            right++;
        }
        return {left + 1, right - left - 1};
    }
    string longestPalindrome(string s) {
        if (s.size() <= 1) {
            return s;
        }

        string maxStr = "";

        for (int i = 0; i < s.size() - 1; i++) {
            auto odd = expandFromCenter(i, i, s);
            auto even = expandFromCenter(i, i + 1, s);

            if (odd.second > maxStr.size()) {
                maxStr = s.substr(odd.first, odd.second);
            }
            if (even.second > maxStr.size()) {
                maxStr = s.substr(even.first, even.second);
            }
        }

        return maxStr;
    }
};