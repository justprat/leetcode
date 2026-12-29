class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {

        int minRange = INT_MAX;
        vector<int> closest = {-1,-1};

        int currentMax = INT_MIN;

        //shape <val,index,list_no>
        priority_queue<tuple<int,int,int> , vector<tuple<int,int,int>> , greater<>> pq;
        for(int i = 0 ; i < nums.size() ; i++){
            pq.push({nums[i][0],0,i});
            currentMax = max(currentMax,nums[i][0]);
        }

        while(!pq.empty()){

            //read top
            auto [val , idx , listIdx] = pq.top();
            pq.pop();

            int currentMin = val;
            int range = currentMax - currentMin;

            if(range < minRange){
                minRange = range;
                closest = {currentMin , currentMax};
            }

            if(idx + 1 >= nums[listIdx].size()){
                break;
            }

            currentMax = max(currentMax,nums[listIdx][idx+1]);

            pq.push({nums[listIdx][idx+1] , idx+1 , listIdx});

        }

        return closest;
        
    }
};