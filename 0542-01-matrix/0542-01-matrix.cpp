class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        queue<tuple<int, int, int>> temp;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (mat[i][j] == 0)
                    temp.push({i, j, 0});
                else
                    mat[i][j] = INT_MAX;
            }
        }
        while (!temp.empty()) {
            int a = get<0>(temp.front());
            int b = get<1>(temp.front());
            int c = get<2>(temp.front());
            temp.pop();
            if (a - 1 >= 0 && mat[a - 1][b] > c + 1) {
                mat[a - 1][b] = c + 1;
                temp.push({a - 1, b, c + 1});
            }
            if (a + 1 < m && mat[a + 1][b] > c + 1) {
                mat[a + 1][b] = c + 1;
                temp.push({a + 1, b, c + 1});
            }
            if (b - 1 >= 0 && mat[a][b - 1] > c + 1) {
                mat[a][b - 1] = c + 1;
                temp.push({a, b - 1, c + 1});
            }
            if (b + 1 < n && mat[a][b + 1] > c + 1) {
                mat[a][b + 1] = c + 1;
                temp.push({a, b + 1, c + 1});
            }
        }
        return mat;
    }
};