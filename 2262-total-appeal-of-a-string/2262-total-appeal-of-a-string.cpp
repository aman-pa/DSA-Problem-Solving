class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        long long current = 0;
        vector<int> lastSeen(26, -1);
        
        for (int i = 0; i < s.length(); ++i) {
            int c = s[i] - 'a';
            current += i - lastSeen[c];
            ans += current;
            lastSeen[c] = i;
        }
        
        return ans;
    }
};
