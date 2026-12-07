class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if (n == 1) {
            if (hamsters[0] == 'H')
                return -1;
            return 0;
        }
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                if ((i == 0 && hamsters[i + 1] == 'H') ||
                    (i == n - 1 && hamsters[i - 1] == 'H') ||
                    (i > 0 && i < n - 1 && hamsters[i - 1] == 'H' &&
                     hamsters[i + 1] == 'H'))
                    return -1;
                else if (i > 0 && hamsters[i - 1] == 'a')
                    continue;
                else if (i < n - 1 && hamsters[i + 1] == '.')
                    hamsters[i + 1] = 'a', ans++;
                else if (i > 0 && hamsters[i - 1] == '.')
                    hamsters[i - 1] = 'a', ans++;
            }
        }
        return ans;
    }
};