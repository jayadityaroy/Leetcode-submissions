class Solution {
public:
    vector<int> findLonely(vector<int>& nums) {
        //int n = nums.size();
        unordered_map<int,int> freq;
        for(const auto& n:nums){
            freq[n]++;
        }
        vector<int> ans;
        for(const auto& f: freq){
            int n = f.first, fr = f.second;
            if(fr == 1 && freq.find(n-1) == freq.end() && freq.find(n+1) == freq.end()) ans.push_back(n);
        }
        return ans;
    }
};