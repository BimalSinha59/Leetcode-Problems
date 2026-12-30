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
        int n = s.size();
        if (n <= 1) {
            return s;
        }

        int max_start = -1;
        int maxLen = 0;

        for (int i = 0; i < n - 1; i++) {
            auto odd = expandFromCenter(i, i, s);
            auto even = expandFromCenter(i, i + 1, s);
            auto best = odd.second >= even.second ? odd : even;

            if (best.second > maxLen) {
                max_start = best.first;
                maxLen = best.second;
            }
        }
        string maxStr = s.substr(max_start, maxLen);
        return maxStr;
    }
};