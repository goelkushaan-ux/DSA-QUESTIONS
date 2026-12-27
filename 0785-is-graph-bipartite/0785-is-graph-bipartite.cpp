class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        vector<int> color(graph.size(), -1);
        queue<int> temp;
        for (int j = 0; j < graph.size(); j++) {
            if (color[j] == -1) {
                temp.push(j);
                color[j] = 1;
                while (!temp.empty()) {
                    int a = temp.front();
                    temp.pop();
                    int c = color[a];
                    for (int i = 0; i < graph[a].size(); i++) {
                        if (color[graph[a][i]] == -1)
                            temp.push(graph[a][i]), color[graph[a][i]] = c ^ 1;
                        else if (color[graph[a][i]] == c)
                            return false;
                    }
                }
            }
        }

        return true;
    }
};