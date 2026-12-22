class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> temp(26, 0);
        for (auto a : s)
            temp[a - 'a']++;
        sort(temp.begin(), temp.end());
        int n = s.size();
        int ans = 0;
        for (int i = 0; i < 26 - k; i++)
            ans += temp[i];
        return ans;
    }
};