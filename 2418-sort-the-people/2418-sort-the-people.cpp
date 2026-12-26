class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        int n = names.size();
        vector<pair<int, string>> heightName;
        for(int i = 0; i < n; i++){
            heightName.push_back({heights[i], names[i]});
        }
        sort(heightName.begin(), heightName.end(), greater<pair<int,string>>());
        vector<string> ans;
        for(const auto& hn: heightName){
            ans.push_back(hn.second);
        }
        return ans;
    }
};