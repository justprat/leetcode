class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {

        vector<int> parity(nums.size()+1,0);

        int moves = 0;
        int par = 0;

        for(int i = 0 ; i < nums.size() ; i++){

            par = par ^ parity[i];

            if((nums[i] ^ par) == 0){
                if(i + k - 1 >= nums.size()) return -1;
                parity[i+k] = parity[i+k] ^ 1;
                par = par ^ 1;
                moves++;
            }

        }

        return moves;
        
    }
};