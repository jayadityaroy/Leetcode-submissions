class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(const auto& n: nums){
            freq[n]++;
        }
        int ans = 0;
        for(const auto& f: freq){
            if(f.second == 2) ans ^= f.first;
        }
        return ans;
    }
};