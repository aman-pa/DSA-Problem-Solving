class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        
        vector<int> pref(n, 1), suff(n, 1);
        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
        }
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                suff[i] = suff[i + 1] + 1;
            }
        }
        
        int best = max(pref[n - 2] + 1, suff[1] + 1);
        for (int idx = 1; idx < n - 1; ++idx) {
            best = max({best, pref[idx - 1] + 1, suff[idx + 1] + 1});
            if (nums[idx - 1] <= nums[idx + 1]) {
                best = max(best, pref[idx - 1] + 1 + suff[idx + 1]);
            }
        }
        return best;
    }
};
