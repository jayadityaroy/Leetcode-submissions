class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
        unordered_map<int,int> valWei;
        for(const auto& i: items1){
            valWei[i[0]] += i[1];
        }
        for(const auto& i: items2){
            valWei[i[0]] += i[1];
        }
        vector<vector<int>> ans;
        for(const auto& x: valWei){
            vector<int> temp;
            temp.push_back(x.first);
            temp.push_back(x.second);
            ans.push_back(temp);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};