class Solution {
    void traverse(vector<vector<char>>& grid, int i, int j) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int, int>> temp;
        temp.push({i, j});
        grid[i][j] = '0';
        while (!temp.empty()) {
            int a = temp.front().first;
            int b = temp.front().second;
            temp.pop();
            if (a - 1 >= 0 && grid[a - 1][b] == '1')
                temp.push({a - 1, b}), grid[a - 1][b] = '0';
            if (a + 1 < m && grid[a + 1][b] == '1')
                temp.push({a + 1, b}), grid[a + 1][b] = '0';
            if (b - 1 >= 0 && grid[a][b - 1] == '1')
                temp.push({a, b - 1}), grid[a][b - 1] = '0';
            if (b + 1 < n && grid[a][b + 1] == '1')
                temp.push({a, b + 1}), grid[a][b + 1] = '0';
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '1') {
                    traverse(grid, i, j);
                    ans++;
                }
            }
        }
        return ans;
    }
};