class Solution {
public:
    int trap(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        int i=0,j=n-1;
        int left_max=nums[0];
        int right_max=nums[n-1];
        while(i<j){
            left_max=max(left_max, nums[i]);
            right_max=max(right_max, nums[j]);
            if(left_max>right_max){
                ans+=right_max-nums[j];
                j--;
            }
            else if(right_max>=left_max){
                ans+=left_max-nums[i];
                i++;
            }
        }
        return ans;
    }
};
