class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        
        long long p1 = 1LL * nums[n - 1] * nums[n - 2];
        long long p2 = 1LL * nums[0] * nums[1];
        long long p3 = 1LL * nums[0] * nums[n - 1];
        
        long long maxPair = max({abs(p1), abs(p2), abs(p3)});
        
        return maxPair * 100000LL;
    }
};
