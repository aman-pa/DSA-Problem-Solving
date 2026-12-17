class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int size = nums.size();
        if (size <= 2) return size;
        vector<int> pref(size, 2), suff(size, 2);
        pref[0] = 1;
        suff[size - 1] = 1;
        for (int idx = 2; idx < size; ++idx) {
            if (nums[idx] - nums[idx - 1] == nums[idx - 1] - nums[idx - 2]) {
                pref[idx] = pref[idx - 1] + 1;
            }
        }
        for (int idx = size - 3; idx >= 0; --idx) {
            if (nums[idx + 1] - nums[idx] == nums[idx + 2] - nums[idx + 1]) {
                suff[idx] = suff[idx + 1] + 1;
            }
        }
        int res = max(suff[1] + 1, pref[size - 2] + 1);
        for (int mid = 1; mid < size - 1; ++mid) {
            res = max({res, pref[mid - 1] + 1, suff[mid + 1] + 1});
            long long gap = (long long)nums[mid + 1] - nums[mid - 1];
            if (gap % 2 == 0) {
                long long step = gap / 2;
                int merged = 3;
                if (mid > 1 && (long long)nums[mid - 1] - nums[mid - 2] == step) {
                    merged += pref[mid - 1] - 1;
                }
                if (mid < size - 2 && (long long)nums[mid + 2] - nums[mid + 1] == step) {
                    merged += suff[mid + 1] - 1;
                }
                res = max(res, merged);
            }
        }
        return res;
    }
};
