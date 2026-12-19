class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        int n = nums.size();

        sort(nums.begin(), nums.end());

        int cnt = 1;

        priority_queue<pair<int, int>> pq;

        for(int i = 1; i < n; i++){

            if(nums[i] != nums[i-1]){

                pq.push({cnt, nums[i-1]});

                cnt = 1;
                continue;
            }

            cnt++;
        }

        // Insert the last group
        pq.push({cnt, nums[n-1]});

        vector<int> ans;

        while(k > 0){

            auto curr = pq.top();
            pq.pop();

            ans.push_back(curr.second);

            k--;
        }

        return ans;
    }
};