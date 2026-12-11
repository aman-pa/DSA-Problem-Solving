class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.length();
        int n = t.length();
        if (m > n) return false;

        vector<int> pref(n + 1, 0);
        for (int j = 0; j < n; ++j) {
            pref[j + 1] = pref[j];
            if (pref[j + 1] < m && s[pref[j + 1]] == t[j]) {
                pref[j + 1]++;
            }
        }

        if (pref[n] == m) return true;

        vector<int> suff(n + 1, 0);
        for (int j = n - 1; j >= 0; --j) {
            suff[j] = suff[j + 1];
            if (suff[j] < m && s[m - 1 - suff[j]] == t[j]) {
                suff[j]++;
            }
        }

        for (int j = 0; j < n; ++j) {
            if (pref[j] + 1 + suff[j + 1] >= m) {
                return true;
            }
        }

        return false;
    }
};
