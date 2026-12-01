// Toggle approach:
// 1st check: sum of areas of all the given rectangles == ideal ultimate rectangle
// 2nd check:
// using the fact that inner verteces will always have even occurence in the resultant rectangle if it's a proper rectangle
// store all the verteces of all the given rectangles and remove the even occured verteces, and in the end, only 4 verteces: {minX, minY}, {maxX, maxY}, {minX, maxY}, {maxX, minY} remains
class Solution {
public:
    bool isRectangleCover(vector<vector<int>>& rectangles) {
      int n = rectangles.size();
      int minX = INT_MAX, minY = INT_MAX, maxX = INT_MIN, maxY = INT_MIN;
      long long realAr = 0; // sum of areas of all the given rectangles
      set<pair<int,int>> logs; // track the verteces of all the rectangles
      for(int i = 0; i < n; i++){
        int x1 = rectangles[i][0], y1 = rectangles[i][1], x2 = rectangles[i][2], y2 = rectangles[i][3];
        minX = min({minX, x1});
        maxX = max({maxX, x2});
        minY = min({minY, y1});
        maxY = max({maxY, y2});
        // sum of all the rectangles
        realAr += 1LL *(x2-x1) * (y2-y1);
        // track the verteces of the current rectangle
        pair<int,int> c1 = {x1, y1}, c2 = {x2, y2}, c3 = {x1, y2}, c4 = {x2, y1};
        if(logs.count(c1)){
            logs.erase(c1);
        }
        else logs.insert(c1);

        if(logs.count(c2)){
            logs.erase(c2);
        }
        else logs.insert(c2);

        if(logs.count(c3)){
            logs.erase(c3);
        }
        else logs.insert(c3);

        if(logs.count(c4)){
            logs.erase(c4);
        }
        else logs.insert(c4);
      }  
      // actual area of the ideal final rectangle:
      long long idealAr = 1LL *(maxX - minX)*(maxY - minY);
      if(idealAr != realAr) return false; // either have overlapping or have gap
    
      // finally check in the logs how many verteces are there
      // ideally ther should be 4 verteces: {minX, minY}, {maxX, maxY}, {minX, maxY}, {maxX, minY};
      if(logs.size() == 4 && logs.count({minX, minY}) && logs.count({maxX, maxY}) && logs.count({maxX, minY}) && logs.count({minX, maxY})){
        return true;
      }
      return false;
      
    }
};