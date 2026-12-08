class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        map<int,long long> logs;
        for(const auto& seg: segments){
            int s = seg[0], e = seg[1], c = seg[2];
            logs[s]+=c;
            logs[e]-=c;
        }
        vector<vector<long long>> ans;
        long long currC = 0;
        int prev = -1;
        for(const auto& l: logs){
            int currPt = l.first; // will be the end point
            vector<long long> currRange;
            if(prev != -1 && currC > 0){
                currRange.push_back(prev);
                currRange.push_back(currPt);
                currRange.push_back(currC);
                ans.push_back(currRange);
            }
            prev = currPt;
            currC += l.second;
        }
        return ans;
    }
};