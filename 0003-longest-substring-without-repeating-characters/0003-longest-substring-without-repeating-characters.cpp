class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int maxLen = 0;
        int left = 0;
        vector<int> charIndex(256, -1);
        for (int right = 0; right < n; right++) {
            if (charIndex[s[right]] >= left) {
                left = charIndex[s[right]] + 1;
            }
            int len = right - left + 1;
            maxLen = max(maxLen, len);
            charIndex[s[right]] = right;
        }
        return maxLen;
    }
};