class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixCount;
        int prefSum = 0;
        int result = 0;
        prefixCount[0] = 1;
        for (int num : nums) {
            prefSum += num;
            int neededSum = prefSum - k;
            if (prefixCount.find(neededSum) != prefixCount.end()) {
                result += prefixCount[neededSum];
            }
            prefixCount[prefSum]++;
        }
        return result;
    }
};