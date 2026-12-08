class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long  a = 0, b = 0;
        long long n = nums.size(), temp = INT_MAX;
        int ans = 0;
        for (auto a : nums)
            b += a;
        for (int i = 0; i < n; i++) {
            a += nums[i];
            b -= nums[i];
            int diff;
            if (i < n - 1)
                diff = abs(a / (i + 1) - b / (n - i - 1));
            else
                diff = a / n;
            if (diff < temp) {
                temp = diff;
                ans = i;
            }
        }
        return ans;
    }
};