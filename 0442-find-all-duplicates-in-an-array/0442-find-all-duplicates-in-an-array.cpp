class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        unordered_map<int,int> freq;
        vector<int> ans;
        for(const auto& n: nums){
            freq[n]++;
            if(freq[n] == 2) ans.push_back(n);
        }
        return ans;
    }
};