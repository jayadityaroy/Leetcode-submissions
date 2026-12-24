class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int n = nums.size();
        map<int,int> freq;
        for(int i = 0; i < n; i++){
            freq[nums[i]]++;
        }
        int ans = 0;
        for(const auto& f: freq){
            ans += (f.second * (f.second-1))/2;
        }
        return ans;
    }
};