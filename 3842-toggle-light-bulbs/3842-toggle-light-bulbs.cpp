class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> temp(100, 0);
        for (auto a : bulbs)
            temp[a - 1] ^= 1;
        vector<int> ans;
        for (int i = 0; i < 100; i++)
            if (temp[i] == 1)
                ans.push_back(i + 1);
        return ans;
    }
};