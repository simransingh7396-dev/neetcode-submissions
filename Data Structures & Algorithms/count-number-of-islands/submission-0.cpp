class Solution {
public:
    vector<vector<int>> dir = {
        {-1, 0}, {0, 1}, {1, 0}, {0, -1}
    };

    void bfs(vector<vector<char>>& grid, int i, int j) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int, int>> q;

        q.push({i, j});
        grid[i][j] = '0';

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
                   grid[new_i][new_j] == '1') {

                    grid[new_i][new_j] = '0';
                    q.push({new_i, new_j});
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {

        if(grid.empty() || grid[0].empty())
            return 0;

        int n = grid.size();
        int m = grid[0].size();
        int cnt = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == '0')
                    continue;

                bfs(grid, i, j);
                cnt++;
            }
        }

        return cnt;
    }
};