class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {
        if (image[sr][sc] == color)
            return image;
        int m = image.size();
        int n = image[0].size();
        queue<pair<int, int>> temp;
        temp.push({sr, sc});
        int check = image[sr][sc];
        image[sr][sc] = color;
        while (!temp.empty()) {
            int a = temp.front().first;
            int b = temp.front().second;
            temp.pop();
            if (a - 1 >= 0 && image[a - 1][b] == check)
                temp.push({a - 1, b}), image[a - 1][b] = color;
            if (a + 1 < m && image[a + 1][b] == check)
                temp.push({a + 1, b}), image[a + 1][b] = color;
            if (b - 1 >= 0 && image[a][b - 1] == check)
                temp.push({a, b - 1}), image[a][b - 1] = color;
            if (b + 1 < n && image[a][b + 1] == check)
                temp.push({a, b + 1}), image[a][b + 1] = color;
        }
        return image;
    }
};