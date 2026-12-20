class Solution {
   public:
    bool canFinish(int numCourses, vector<vector<int>>& nums) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);

        for (auto n : nums) {
            int u = n[0];
            int v = n[1];

            adj[v].push_back(u);
            indegree[u]++;
        }

        queue<int> q;
        for(int i=0;i<numCourses;i++){
            if(indegree[i]==0) q.push(i);
        }
        vector<int>ans;
        while(!q.empty()){
            auto curr=q.front();
            q.pop();
            ans.push_back(curr);
            for(auto ngb:adj[curr]){
                indegree[ngb]--;
                if(indegree[ngb]==0) q.push(ngb);
            }
        }
        if(ans.size()==numCourses) return true;
        return false;
    }
};
