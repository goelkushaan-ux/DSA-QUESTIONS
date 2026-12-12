class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long a = 0, b = 0;
        for (auto x : nums) {
            x = abs(x);
            if (abs(x) > a) {
                b = a;
                a = abs(x);
            } else if (abs(x) > b)
                b = abs(x);
        }
        long long ans = a * b * 100000;
        return ans;
    }
};