class Solution {
    void traverse(vector<vector<int>>& isConnected, vector<int>& vis, int i) {
        queue<int> temp;
        temp.push(i);
        vis[i] = 1;
        while (!temp.empty()) {
            int j = temp.front();
            temp.pop();
            for (int k = 0; k < vis.size(); k++) {
                if (isConnected[j][k] == 1 && vis[k] == 0) {
                    vis[k] = 1;
                    temp.push(k);
                }
            }
        }
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int ans = 0;
        int n = isConnected.size();
        vector<int> vis(n, 0);
        for (int i = 0; i < n; i++) {
            if (vis[i] == 0) {
                traverse(isConnected, vis, i);
                ans++;
            }
        }
        return ans;
    }
};