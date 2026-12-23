class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int> freq;
        int ans = 0;
        for(const auto& n: nums){
            if(freq[n] + 1 == 2){
                ans -= n;
                freq[n]++;
            }
            else if(freq[n] + 1 > 2){
                freq[n]++;
            }
            else{
                ans += n;
                freq[n]++;
            }
        }
        return ans;
    }
};