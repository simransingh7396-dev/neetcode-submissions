class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {

        if(grid.empty() || grid[0].empty())
            return;

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;

        vector<vector<int>> dir = {
            {-1, 0}, {0, 1},
            {1, 0}, {0, -1}
        };

        // Insert all treasure cells
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 0)
                    q.push({i, j});
            }
        }

        // Multi-source BFS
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
                   grid[new_i][new_j] == INT_MAX) {

                    grid[new_i][new_j] =
                        grid[curr_i][curr_j] + 1;

                    q.push({new_i, new_j});
                }
            }
        }
    }
};