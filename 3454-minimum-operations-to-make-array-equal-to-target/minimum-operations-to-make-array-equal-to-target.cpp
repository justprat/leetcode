class Solution {
public:
    long long minimumOperations(vector<int>& nums, vector<int>& target) {
        
        int n = nums.size();
        
        //need = target - nums
        for(int i = 0 ; i < n ; i++){
            target[i] -= nums[i];
        }

        //pad 0 to start and end
        int prev = 0;
        target.push_back(0);
        long long ans = 0;

        for(int i = 0 ; i < target.size() ; i++){
            if(target[i] - prev > 0)
                    ans += (long long) target[i] - prev;
            prev = target[i];
        }

        return ans;

    }
};