class Solution {
public:
    vector<int> parent;

    int find(int x){
        if(parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    int countComponents(int n, vector<vector<int>>& edges) {

        parent.resize(n);

        for(int i = 0; i < n; i++){
            parent[i] = i;
        }

        int cnt = n;

        for(auto e : edges){
            int u = e[0];
            int v = e[1];

            int pu = find(u);
            int pv = find(v);

            if(pu != pv){
                parent[pv] = pu;
                cnt--;
            }
        }

        return cnt;
    }
};