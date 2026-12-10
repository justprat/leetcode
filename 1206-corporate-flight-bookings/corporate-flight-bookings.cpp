class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {

        vector<int> D(n,0); //diff array

        for(int i = 0 ; i < bookings.size() ; i++){

            int first = bookings[i][0];
            int last =  bookings[i][1];

            if(first - 1 >= n) continue;
            D[first - 1] += bookings[i][2];

            if(last >= n) continue;
            D[last] -= bookings[i][2];
            
        }

        //find sum A[i] = D[0] + D[1] + .... D[i]
        int currSum = 0;
        for(int i = 0 ; i < n ; i++){
            currSum += D[i];
            D[i] = currSum;
        }

        return D;
        
    }
};