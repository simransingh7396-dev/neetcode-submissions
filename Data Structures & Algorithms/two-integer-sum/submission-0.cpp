class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int currNum=nums[i];
            int remNum=target-currNum;
            for(int j=i+1;j<n;j++){
                if(nums[j]==remNum) return {i, j};
            }
        }
        return {-1, -1};
    }
};
