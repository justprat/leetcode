class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {

        int n = nums.size();

        int i = k-1;
        int j = k+1;

        int currentMin = nums[k];
        int maxScore = currentMin;

        while(i >= 0 && j < n){
            if(nums[i] < nums[j]){//move j
                currentMin = min(currentMin,nums[j]);
                maxScore = max(maxScore,currentMin * (j - i));
                j++;
            }
            else if(nums[i] > nums[j]){//move i
                currentMin = min(currentMin,nums[i]);
                maxScore = max(maxScore,currentMin * (j - i));
                i--;
            }
            else{//move both
                currentMin = min(currentMin,nums[i]);
                maxScore = max(maxScore,currentMin * (j - i + 1));
                i--;
                j++;
            }
        }

        while(i >= 0){
            currentMin = min(currentMin,nums[i]);
            maxScore = max(maxScore,currentMin * (j - i));
            i--;
        }

        while(j < n){
            currentMin = min(currentMin,nums[j]);
            maxScore = max(maxScore,currentMin * (j - i));
            j++;
        }

        return maxScore;
        
    }
};