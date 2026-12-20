class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();

        queue<pair<int, int>> q;

        // Push all boundary O cells
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if((i == 0 || j == 0 ||
                    i == n-1 || j == m-1)
                    && board[i][j] == 'O') {

                    board[i][j] = 'T';
                    q.push({i, j});
                }
            }
        }

        vector<vector<int>> dir = {
            {-1, 0}, {0, 1},
            {1, 0}, {0, -1}
        };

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
                   board[new_i][new_j] == 'O') {

                    board[new_i][new_j] = 'T';
                    q.push({new_i, new_j});
                }
            }
        }

        // Capture surrounded regions
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(board[i][j] == 'O')
                    board[i][j] = 'X';

                else if(board[i][j] == 'T')
                    board[i][j] = 'O';
            }
        }
    }
};