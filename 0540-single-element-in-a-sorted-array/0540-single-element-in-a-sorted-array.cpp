class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (low == high) {
                return nums[low];
            }
            int currValue = nums[mid];

            int leftV = -1;
            if (mid - 1 >= 0) {
                leftV = nums[mid - 1];
            }

            int rightV = -1;
            if (mid + 1 < n) {
                rightV = nums[mid + 1];
            }

            if (leftV != currValue && rightV != currValue) {
                return currValue;
            }

            if (leftV == currValue && rightV != currValue) {
                int pairFirstIdx = mid - 1;
                if (pairFirstIdx & 1) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            }

            if (leftV != currValue && rightV == currValue) {
                int pairFirstIdx = mid;
                if (pairFirstIdx & 1) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            }
        }

        return -1;
    }
};