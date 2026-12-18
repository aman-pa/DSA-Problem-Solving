class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int sz = nums.size();
        vector<long long> pNum(sz + 1, 0), pCost(sz + 1, 0), memo(sz + 1, LLONG_MAX);
        for (int idx = 0; idx < sz; ++idx) {
            pNum[idx + 1] = pNum[idx] + nums[idx];
            pCost[idx + 1] = pCost[idx] + cost[idx];
        }
        memo[sz] = 0;
        for (int left = sz - 1; left >= 0; --left) {
            for (int right = left; right < sz; ++right) {
                long long subCost = pNum[right + 1] * (pCost[right + 1] - pCost[left]);
                long long shiftCost = 1LL * k * (pCost[sz] - pCost[left]);
                memo[left] = min(memo[left], subCost + shiftCost + memo[right + 1]);
            }
        }
        return memo[0];
    }
};
