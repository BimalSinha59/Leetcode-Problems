class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> sums;
        for (int i = 0; i < n; i++) {
            int num = nums[i];
            int digSum = 0;
            while (num > 0) {
                int dig = num % 10;
                digSum += dig;
                num /= 10;
            }
            sums.push_back(digSum);
        }
        vector<int> digSums(82, 0);
        long long valid_pairs = 0;
        for (int j = d; j < n; j++) {
            digSums[sums[j - d]]++;
            valid_pairs += digSums[sums[j]];
        }
        return valid_pairs;
    }
};