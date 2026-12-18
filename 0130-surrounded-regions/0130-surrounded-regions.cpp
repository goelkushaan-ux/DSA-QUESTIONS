class Solution {
    void bfs(vector<vector<char>>& grid, vector<vector<long long>>& vis, int i,
             int j) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int, int>> temp;
        temp.push({i, j});
        vis[i][j] = 1;
        while (!temp.empty()) {
            int a = temp.front().first;
            int b = temp.front().second;
            temp.pop();
            if (a - 1 >= 0 && grid[a - 1][b] == 'O' && vis[a - 1][b] == 0)
                temp.push({a - 1, b}), vis[a - 1][b] = 1;
            if (a + 1 < m && grid[a + 1][b] == 'O' && vis[a + 1][b] == 0)
                temp.push({a + 1, b}), vis[a + 1][b] = 1;
            if (b - 1 >= 0 && grid[a][b - 1] == 'O' && vis[a][b - 1] == 0)
                temp.push({a, b - 1}), vis[a][b - 1] = 1;
            if (b + 1 < n && grid[a][b + 1] == 'O' && vis[a][b + 1] == 0)
                temp.push({a, b + 1}), vis[a][b + 1] = 1;
        }
    }

public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<long long>> vis(m, vector<long long>(n, 0));
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if ((i == 0 || i == m - 1 || j == 0 || j == n - 1) &&
                    board[i][j] == 'O' && vis[i][j] == 0)
                    bfs(board, vis, i, j);
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                if (board[i][j] == 'O' && vis[i][j] == 0)
                    board[i][j] = 'X';
    }
};