class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        for (int i = 0; i < ssize(nums); i++) {
            long long lo = nums[i], hi = nums[i];
            for (long long x : nums | views::drop(i + 1)) {
                lo = min(lo, x);
                hi = max(hi, x);
                ans += hi - lo;
            }
        }

        return ans;
    }
};
