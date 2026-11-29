class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> prev_found;
        for (int num : nums) {
            if (prev_found.count(num)) {
                return true;
            }
            prev_found.insert(num);
        }
        return false;
    }
};