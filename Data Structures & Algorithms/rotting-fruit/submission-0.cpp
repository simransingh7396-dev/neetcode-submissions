class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int fresh_ft=0;
        queue<pair<int, int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1) fresh_ft++;
                if(grid[i][j]==2) q.push({i, j});
            }
        }

        int min=0;
        vector<vector<int>> dir={{-1, 0}, {0,1}, {1, 0}, {0, -1}};
        while(!q.empty() && fresh_ft>0){
            int sz=q.size();
                while(sz--){
                    auto curr=q.front();
                    q.pop();
                    int curr_i=curr.first;
                    int curr_j=curr.second;
                    for(auto d:dir){
                        int new_i=curr_i+d[0];
                        int new_j=curr_j+d[1];
                        if(new_i>=0 && new_i<n && new_j>=0 && new_j<m && grid[new_i][new_j]==1){
                        grid[new_i][new_j]=2;
                        fresh_ft--;
                        q.push({new_i, new_j});
                    }
                }
            }
            min++;
        }
        if(fresh_ft>0) return -1;
        return min;
    }
};
