class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {

                if (i + 1 < n && hamsters[i + 1] == '.') {
                    count++;
                    i += 2;
                }
                else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    count++;
                }
                else {
                    return -1;
                }
            }
        }

        return count;
    }
};