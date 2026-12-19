class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n=stones.size();
        priority_queue<int>pq;
        for(int n:stones){
            pq.push(n);
        }
        while(pq.size()>1){
            int y=pq.top();
            pq.pop();
            int x=pq.top();
            pq.pop();
            if(y>x) pq.push(y-x);
        }
        if(pq.size()==1)
        return pq.top();
        else return 0;
    }
};
