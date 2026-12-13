class Solution {
public:
    bool canReach(string s, int minJump, int maxJump) {

        int n = s.size();

        if(s[n-1] == '1') return false;

        vector<int> dp(n+maxJump+1,0) , S(n+maxJump+1,0);

        dp[n-1] = 1;
        S[n-1] = 1;

        for(int i = n - 2 ; i >= 0 ; i--){

            if(s[i] == '1'){
                dp[i] = 0;
                S[i] = S[i+1];
            }
            else{
                dp[i] = (S[i+minJump] - S[i + maxJump + 1]) > 0 ? 1 : 0;
                S[i] = dp[i] + S[i+1];
            }

        }
        
        return (dp[0] > 0);

    }
};