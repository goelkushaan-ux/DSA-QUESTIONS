class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int, int>> temp;
        int fresh = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2)
                    temp.push({i, j});
                else if (grid[i][j] == 1)
                    fresh++;
            }
        }
        int ans = 0;
        while (!temp.empty() && fresh > 0) {
            int sz = temp.size();
            for (int k = 0; k < sz; k++) {
                int a = temp.front().first;
                int b = temp.front().second;
                temp.pop();
                if (a - 1 >= 0 && grid[a - 1][b] == 1)
                    temp.push({a - 1, b}), grid[a - 1][b] = 2, fresh--;
                if (a + 1 < m && grid[a + 1][b] == 1)
                    temp.push({a + 1, b}), grid[a + 1][b] = 2, fresh--;
                if (b - 1 >= 0 && grid[a][b - 1] == 1)
                    temp.push({a, b - 1}), grid[a][b - 1] = 2, fresh--;
                if (b + 1 < n && grid[a][b + 1] == 1)
                    temp.push({a, b + 1}), grid[a][b + 1] = 2, fresh--;
            }
            ans++;
        }
        if (fresh > 0)
            return -1;
        return ans;
    }
};