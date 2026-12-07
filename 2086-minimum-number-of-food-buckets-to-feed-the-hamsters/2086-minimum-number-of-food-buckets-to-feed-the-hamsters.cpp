class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H')
                continue;
            // Already fed by left bucket
            if (i > 0 && hamsters[i - 1] == 'B')
                continue;
            // Put bucket on right
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                cnt++;
            }
            // Otherwise put bucket on left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                cnt++;
            }
            // Cannot feed this hamster
            else {
                return -1;
            }
        }
        return cnt;
    }
};