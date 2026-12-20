class Solution {
public:
    vector<vector<int>> dir = {
        {-1, 0}, {0, 1},
        {1, 0}, {0, -1}
    };

    void bfs(vector<vector<int>>& grid,
             vector<vector<bool>>& vis,
             queue<pair<int, int>>& q) {

        int n = grid.size();
        int m = grid[0].size();

        while(!q.empty()) {

            auto curr = q.front();
            q.pop();

            int curr_i = curr.first;
            int curr_j = curr.second;

            for(auto d : dir) {

                int new_i = curr_i + d[0];
                int new_j = curr_j + d[1];

                if(new_i >= 0 && new_i < n &&
                   new_j >= 0 && new_j < m &&
                   !vis[new_i][new_j] &&
                   grid[new_i][new_j] >= grid[curr_i][curr_j]) {

                    vis[new_i][new_j] = true;
                    q.push({new_i, new_j});
                }
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;

        // Pacific BFS
        vector<vector<bool>> vis_p(n, vector<bool>(m, false));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(i == 0 || j == 0) {
                    q.push({i, j});
                    vis_p[i][j] = true;
                }
            }
        }

        bfs(grid, vis_p, q);

        // Queue is now empty

        // Atlantic BFS
        vector<vector<bool>> vis_a(n, vector<bool>(m, false));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(i == n-1 || j == m-1) {
                    q.push({i, j});
                    vis_a[i][j] = true;
                }
            }
        }

        bfs(grid, vis_a, q);

        // Find common reachable cells
        vector<vector<int>> ans;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(vis_p[i][j] && vis_a[i][j])
                    ans.push_back({i, j});
            }
        }

        return ans;
    }
};