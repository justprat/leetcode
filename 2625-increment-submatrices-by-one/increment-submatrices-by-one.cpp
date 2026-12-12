class Solution {
public:
    vector<vector<int>> rangeAddQueries(int n, vector<vector<int>>& queries) {
        
        vector<vector<int>> diff(n+1,vector<int>(n+1,0));

        for(const auto &q : queries){

            int row1 = q[0] , col1 = q[1];
            int row2 = q[2] , col2 = q[3];

            diff[row1][col1] += 1;
            diff[row1][col2+1] -= 1;
            diff[row2+1][col1] -= 1;
            diff[row2+1][col2+1] += 1;

        }

        //update row wise prefix
        for(int r = 0 ; r < n + 1 ; r++){
            for(int c = 1 ; c < n + 1 ; c++){
                diff[r][c] += diff[r][c-1];
            }
        }

        //update col wise prefix
        for(int c = 0 ; c < n + 1 ; c++){
            for(int r = 1 ; r < n + 1 ; r++){
                diff[r][c] += diff[r-1][c];
            }
        }

        //ans
        vector<vector<int>> ans(n, vector<int>(n));
        for(int r = 0; r < n; r++){
            for(int c = 0; c < n; c++){
                ans[r][c] = diff[r][c];
            }
        }
        
        return ans;

    }
};