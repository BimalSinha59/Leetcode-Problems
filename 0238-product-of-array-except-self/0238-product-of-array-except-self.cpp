class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n);
        result[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            result[i] = nums[i] * result[i + 1];
        }
        int product = 1;
        for (int i = 0; i < n; i++) {
            int rightProduct = 1;
            if (i + 1 < n) {
                rightProduct = result[i + 1];
            }
            result[i] = product * rightProduct;
            product *= nums[i];
        }
        return result;
    }
};