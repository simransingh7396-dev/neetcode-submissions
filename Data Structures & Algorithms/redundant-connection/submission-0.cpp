class Solution {
public:
    vector<int> parent, size;

    int find(int u) {
        if (parent[u] == u)
            return u;

        return parent[u] = find(parent[u]);
    }

    void Union(int u, int v) {
        int pu = find(u);
        int pv = find(v);

        if (pu == pv) return;

        if (size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }

    vector<int> findRedundantConnection(
        vector<vector<int>>& edges) {

        int n = edges.size();

        parent.resize(n + 1);
        size.assign(n + 1, 1);

        for (int i = 1; i <= n; i++) {
            parent[i] = i;
        }

        for (auto e : edges) {
            int u = e[0];
            int v = e[1];

            if (find(u) == find(v))
                return e;

            Union(u, v);
        }

        return {};
    }
};