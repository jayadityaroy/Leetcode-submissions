class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int n = trips.size();
        map<int,int> logs;
        for(int i = 0; i < n; i++){
            int passengers = trips[i][0];
            int start = trips[i][1];
            int end = trips[i][2];
            logs[start] += passengers;
            logs[end] -= passengers;
        }
        int tot = 0;
        for(const auto& l: logs){
            tot += l.second;
            if(tot > capacity) return false;
        }
        return true;
    }
};