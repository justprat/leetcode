class Solution {
public:
    int minNumberOperations(vector<int>& target) {

        int n = target.size();
        int ans = target[0];

        for(int i = 1 ; i < n ; i++){
            int diff = target[i] - target[i-1];
            ans = (diff > 0) ? ans + diff : ans;
        }

        return ans;
        
    }
};