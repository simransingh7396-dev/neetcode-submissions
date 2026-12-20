class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (n == 0) return false;

        // Create adjacency list
        vector<vector<int>> adj(n);

        for (auto e : edges) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> vis(n, false);

        // Queue stores {node, parent}
        queue<pair<int, int>> q;

        q.push({0, -1});
        vis[0] = true;

        int cnt = 0;

        while (!q.empty()) {
            auto curr = q.front();
            q.pop();

            int node = curr.first;
            int parent = curr.second;

            cnt++;

            for (auto ngb : adj[node]) {

                if (ngb == parent)
                    continue;

                if (vis[ngb])
                    return false;

                vis[ngb] = true;
                q.push({ngb, node});
            }
        }

        return cnt == n;
    }
};