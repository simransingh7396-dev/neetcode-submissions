class Solution {
public:
    vector<vector<int>> dir = {
        {-1, 0}, {0, 1}, {1, 0}, {0, -1}
    };

    int bfs(vector<vector<int>>& grid, int i, int j){
        int n = grid.size();
        int m = grid[0].size();
        grid[i][j]=0;
        queue<pair<int, int>>q;
        int area=1;
        q.push({i, j});
        while(!q.empty()){
            auto curr=q.front();
            q.pop();
            int curr_i=curr.first;
            int curr_j=curr.second;
            for(auto d:dir){
                int new_i=curr_i+d[0];
                int new_j=curr_j+d[1];
                if(new_i >= 0 && new_i < n &&
                   new_j >= 0 && new_j < m &&
                   grid[new_i][new_j] == 1){
                    area++;
                    q.push({new_i, new_j});
                    grid[new_i][new_j]=0;
                   }
            }
        }
        return area;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0) continue;
                ans=max(ans, bfs(grid, i, j));
            }
        }
        return ans;
    }
};
