class Solution {
public:
    int getActiveYLength(multiset<pair<int,int>>& activeYs){
        int prevY2= -1;
        int activeYLength = 0;
        for(const auto& [currY1, currY2]: activeYs){
            // gap:
            if(currY1 > prevY2){
                activeYLength += (currY2-currY1);
            }
            // overlap:
            else if(currY2 > prevY2){ // since already checked there is no gap, no need to use: extra currY1 <= prevY2
                activeYLength += (currY2-max(prevY2, currY1));
            }
            prevY2 = max(prevY2, currY2);
        }
        return activeYLength;
    }
    int rectangleArea(vector<vector<int>>& rectangles) {
        int M = 1e9+7;
        map<int,vector<pair<int,pair<int,int>>>> mp; // mp[x] = [{y1, y2}]
        for(int i = 0; i < rectangles.size(); i++){
            int x1 = rectangles[i][0], x2 = rectangles[i][2];
            int y1 = rectangles[i][1], y2 = rectangles[i][3];
            mp[x1].push_back({+1, {y1,y2}});
            mp[x2].push_back({-1, {y1,y2}});
        }
        int totalArea = 0;
        multiset<pair<int, int>> activeYs;
        int prevX = mp.begin()->first;
        for(const auto& m: mp){
            int currX = m.first;
            int dx = currX-prevX;
            if(dx > 0){
                totalArea = (totalArea + 1LL* dx * getActiveYLength(activeYs)) % M;
            }
            for(const auto& y: m.second){
                int type = y.first;
                int y1 = y.second.first, y2 = y.second.second;
                if(type == -1)activeYs.erase(activeYs.find({y1, y2}));
                else activeYs.insert({y1, y2});
            }
            prevX = currX;
        }
        return totalArea;
    }
};