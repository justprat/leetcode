class Solution {
public:
    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {

        int n = nums.size();

        vector<int> diff(n+1,nums[0]);

        for(int i = 1 ; i < n ; i++){
            diff[i] = nums[i] - nums[i-1];
        }

        int s = 0;
        int e = queries.size();

        int ans = -1;

        while(e >= s){

            int mid = s + (e-s)/2;

            //pick only the first mid queries
            vector<int> tempDiff = diff;

            for(int i = 0 ; i < mid ; i++){
                int l = queries[i][0];
                int r = queries[i][1];
                int val = queries[i][2];

                tempDiff[l] -= val;
                tempDiff[r+1] += val;
            }

            //check if possible to reach 0?
            int i = 0;
            int sum = 0;
            for(; i < n ; i++){
                sum += tempDiff[i];
                if(sum > 0) break;
            }

            if(i == n){//reachable
                ans = mid;
                e = mid - 1;
            }
            else{
                s = mid + 1;
            }

        }

        return ans;
        
    }
};