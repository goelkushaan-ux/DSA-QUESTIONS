class Solution {
    void bfs(vector<vector<int>>& grid, int i, int j) {
        queue<pair<int, int>> temp;
        int m = grid.size();
        int n = grid[0].size();
        temp.push({i, j});
        grid[i][j] = 0;
        while (!temp.empty()) {
            int a = temp.front().first;
            int b = temp.front().second;
            temp.pop();
            if (a - 1 >= 0 && grid[a - 1][b] == 1)
                temp.push({a - 1, b}), grid[a - 1][b] = 0;
            if (a + 1 < m && grid[a + 1][b] == 1)
                temp.push({a + 1, b}), grid[a + 1][b] = 0;
            if (b - 1 >= 0 && grid[a][b - 1] == 1)
                temp.push({a, b - 1}), grid[a][b - 1] = 0;
            if (b + 1 < n && grid[a][b + 1] == 1)
                temp.push({a, b + 1}), grid[a][b + 1] = 0;
        }
    }

public:
    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (i != 0 && i != m - 1 && j != 0 && j != n - 1)
                    continue;
                if (grid[i][j] == 1)
                    bfs(grid, i, j);
            }
        }
        int ans = 0;
        for (int i = 1; i < m - 1; i++)
            for (int j = 1; j < n - 1; j++)
                if (grid[i][j] == 1)
                    ans++;
        return ans;
    }
};