class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        map<int, int> mp;
        int n = nums.size();
        for (int i = 0; i < n; i++)
            mp[nums[i]] = i;
        for (auto& a : operations) {
            int old = a[0];
            int updated = a[1];
            int i = mp[old];
            if (i >= 0 && i < n) {
                nums[i] = updated;
                mp.erase(old);
                mp[updated] = i;
            }
        }
        return nums;
    }
};