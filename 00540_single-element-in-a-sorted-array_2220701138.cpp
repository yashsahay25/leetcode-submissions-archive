class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        if (n & 1 == 0) return -1;

        int lo = 0, hi = n - 1;
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            int len = 0; // length of part which has equal nbr of mid
            if (nums[mid] == nums[mid + 1]) {
                len = hi - mid + 1;
                if (len & 1)
                    lo = mid;
                else
                    hi = mid - 1;
            } else if (nums[mid] == nums[mid - 1]) {
                len = mid - lo + 1;
                if (len & 1)
                    hi = mid;
                else
                    lo = mid + 1;
            } else {
                return nums[mid];
            }
        }
        return nums[lo];
    }
};