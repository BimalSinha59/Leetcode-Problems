class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int largestProduct = INT_MIN;
        int prefProduct = 1, suffProduct = 1;
        for (int i = 0; i < n; i++) {
            prefProduct *= nums[i];
            suffProduct *= nums[n - i - 1];
            largestProduct = max(largestProduct, max(prefProduct, suffProduct));
            if (prefProduct == 0) {
                prefProduct = 1;
            }
            if (suffProduct == 0) {
                suffProduct = 1;
            }
        }
        return largestProduct;
    }
};