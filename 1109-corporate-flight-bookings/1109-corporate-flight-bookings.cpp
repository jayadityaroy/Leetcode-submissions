class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> diffArr(n+1, 0);
        for(int i = 0; i < bookings.size(); i++){
            int s = bookings[i][0], e = bookings[i][1], seats = bookings[i][2];
            diffArr[s]+=seats;
            if(e+1 < n+1)diffArr[e+1]-=seats;
        }
        for(int i = 2; i <= n; i++){
            diffArr[i] = diffArr[i] + diffArr[i-1];
        }
        vector<int> ans;
        for(int i =1; i <= n; i++){
            ans.push_back(diffArr[i]);
        }
        return ans;
    }
};