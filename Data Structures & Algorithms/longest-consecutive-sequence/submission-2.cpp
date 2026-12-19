class Solution {
public:
    int cnt(unordered_set<int> &st, int start){
        int ans=1;
        while(st.find(start+1)!=st.end()){
            ans++;
            start++;
        }
        return ans;
    }

    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        unordered_set<int>st(nums.begin(), nums.end());
        for(int i=0;i<n;i++){
            int num=nums[i];
            if(st.find(num-1)!=st.end()){
                continue;
            }
            ans=max(ans, cnt(st, num));
        }
        return ans;
    }
};
