class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries, int x) {
        int n = nums.size();
        unordered_map<int, vector<int>> occ;
        for(int i = 0; i < n; i++){
            occ[nums[i]].push_back(i);
        }
        vector<int> ans;
        for(const auto& q: queries){
            if(occ.find(x) == occ.end()) ans.push_back(-1);
            else if(q > occ[x].size()) ans.push_back(-1);
            else{
                ans.push_back(occ[x][q-1]);
            }
        }
        return ans;
    }
};