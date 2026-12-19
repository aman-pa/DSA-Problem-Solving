class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int idx = 0;
        int n = s.size();
        
        for (const string& word : words) {
            if (idx + word.size() > n) {
                return false;
            }
            
            for (char c : word) {
                if (s[idx] != c) {
                    return false;
                }
                idx++;
            }
            
            if (idx == n) {
                return true;
            }
        }
        
        return false;
    }
};
