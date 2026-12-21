class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        vector<vector<vector<int>>> memo(n1 + 1, vector<vector<int>>(n2 + 1, vector<int>(2000, -1)));
        
        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == n1 && j == n2) {
                return diff == 0;
            }
            if (memo[i][j][diff + 1000] != -1) {
                return memo[i][j][diff + 1000];
            }
            
            if (i < n1 && isdigit(s1[i])) {
                int num = 0;
                for (int k = i; k < n1 && isdigit(s1[k]); ++k) {
                    num = num * 10 + (s1[k] - '0');
                    if (self(self, k + 1, j, diff + num)) {
                        return memo[i][j][diff + 1000] = 1;
                    }
                }
                return memo[i][j][diff + 1000] = 0;
            }
            
            if (j < n2 && isdigit(s2[j])) {
                int num = 0;
                for (int k = j; k < n2 && isdigit(s2[k]); ++k) {
                    num = num * 10 + (s2[k] - '0');
                    if (self(self, i, k + 1, diff - num)) {
                        return memo[i][j][diff + 1000] = 1;
                    }
                }
                return memo[i][j][diff + 1000] = 0;
            }
            
            if (diff > 0 && j < n2) {
                return memo[i][j][diff + 1000] = self(self, i, j + 1, diff - 1);
            }
            if (diff < 0 && i < n1) {
                return memo[i][j][diff + 1000] = self(self, i + 1, j, diff + 1);
            }
            if (diff == 0 && i < n1 && j < n2 && s1[i] == s2[j]) {
                return memo[i][j][diff + 1000] = self(self, i + 1, j + 1, 0);
            }
            
            return memo[i][j][diff + 1000] = 0;
        };
        
        return dfs(dfs, 0, 0, 0);
    }
};